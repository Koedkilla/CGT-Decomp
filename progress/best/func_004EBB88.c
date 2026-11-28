typedef struct BitStream {
    unsigned long bits;
    long pos;
    u8 *start;
    u8 *cur;
    s32 nbits;
    u8 *ring;
    u8 *ringEnd;
    s32 ringSize;
} BitStream;

typedef struct PesInfo {
    unsigned long id;
    long unk8;
    long pts;
    long dts;
    s32 dataPos;
    s32 len;
    s32 hdrPos;
} PesInfo;

typedef struct PackInfo {
    u8 unk0[0x18];
    PesInfo pes;
} PackInfo;

typedef struct CbDataStr {
    s32 type;
    u8 *header;
    u8 *data;
    s32 len;
    long pts;
    long dts;
} CbDataStr;

typedef s32 (*StrCbFunc)(void *mp, CbDataStr *cd, void *data);

typedef struct StrCb {
    unsigned long key;
    unsigned long mask;
    StrCbFunc func;
    void *data;
    void *gp;
} StrCb;

typedef struct Demux {
    u8 unk0[0x60];
    StrCb *cbs;
    s32 ncbs;
} Demux;

typedef struct MpegDm {
    u8 unk0[0x40];
    Demux *dm;
} MpegDm;

void func_004E9738(BitStream *b, PackInfo *pk);
void func_004E9DE0(Demux *dm, BitStream *b, PesInfo *pes);

static inline void bs_init(BitStream *p, u8 *buf, u8 *ring, s32 ringSize)
{
    p->bits = 0;
    p->pos = 0;
    p->start = buf;
    p->cur = buf;
    p->nbits = 0;
    p->ring = ring;
    p->ringEnd = ring + ringSize;
    p->ringSize = ringSize;
    do {
        p->bits |= (unsigned long)*p->cur++ << (56 - p->nbits);
        if (p->cur >= p->ringEnd)
            p->cur = p->ring;
        p->nbits += 8;
    } while (p->nbits <= 56);
    p->pos = 0;
}

static inline u8 *bs_addr(BitStream *b, s32 bitpos)
{
    u8 *p = b->start + (bitpos >> 3);
    if (p >= b->ringEnd)
        p -= b->ringSize;
    return p;
}

#define CODE(b) ((u32)((b)->bits >> 32))
#define IS_START(b) (((b)->bits >> 40) == 1)

s32 func_004EBB88(MpegDm *mp, u8 *buf, s32 size, u8 *ring, s32 ringSize)
{
    BitStream bs;
    PackInfo pk;
    CbDataStr cd;
    BitStream *b;
    Demux *dm;
    StrCb *tbl;
    StrCbFunc deffunc;
    void *defdata;
    void *defgp;
    s32 ret;
    s32 ok;
    s32 limit;
    s32 i;

    deffunc = NULL;
    limit = size * 8;
    ok = 1;
    dm = mp->dm;
    tbl = dm->cbs;
    defdata = NULL;
    ret = 0;
    defgp = NULL;
    bs_init(&bs, buf, ring, ringSize);
    b = &bs;

    for (i = 0; i < dm->ncbs; i++) {
        if (tbl[i].key == 0xBDFF000000) {
            defgp = tbl[i].gp;
            deffunc = tbl[i].func;
            defdata = tbl[i].data;
        }
        if (deffunc != NULL)
            break;
    }

    do {
        if (CODE(b) == 0x1BA)
            func_004E9738(b, &pk);
        while (IS_START(b) && CODE(b) != 0x1BA && CODE(b) != 0x1B9 && (s32)b->pos < limit && ok) {
            func_004E9DE0(dm, b, &pk.pes);
            if ((s32)b->pos > limit)
                continue;
            for (i = 0; i < dm->ncbs; i++) {
                if (tbl[i].key == (pk.pes.id & tbl[i].mask)) {
                    cd.type = 6;
                    cd.header = bs_addr(b, pk.pes.hdrPos);
                    cd.data = bs_addr(b, pk.pes.dataPos);
                    cd.len = pk.pes.len;
                    cd.pts = pk.pes.pts;
                    cd.dts = pk.pes.dts;
                    ok = tbl[i].func(mp, &cd, tbl[i].data);
                    break;
                }
            }
            if (i == dm->ncbs && deffunc != NULL) {
                cd.type = 6;
                cd.header = bs_addr(b, pk.pes.hdrPos);
                cd.data = bs_addr(b, pk.pes.dataPos);
                cd.len = pk.pes.len;
                cd.pts = pk.pes.pts;
                cd.dts = pk.pes.dts;
                ok = deffunc(mp, &cd, defdata);
            }
            if (ok)
                ret = b->pos >> 3;
        }
    } while ((s32)b->pos <= limit && CODE(b) == 0x1BA);

    return ret;
}
