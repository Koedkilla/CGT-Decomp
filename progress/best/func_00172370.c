typedef struct VtblEntry {
    s16 delta;
    s16 index;
    void (*fn)();
} VtblEntry;

typedef struct NetObj {
    u8 pad[0x3C];
    VtblEntry *vtbl;
} NetObj;

extern NetObj *D_00551FD4[];

void func_00171F90(void)
{
    NetObj *o = D_00551FD4[0];

    if (o != NULL) {
        o->vtbl[5].fn((char *)o + o->vtbl[5].delta);
    }
}

void func_00172020(void)
{
    if (D_00551FD4[0] != NULL) {
        D_00551FD4[0]->vtbl[3].fn((char *)D_00551FD4[0] + D_00551FD4[0]->vtbl[3].delta);
        if (D_00551FD4[0] != NULL) {
            D_00551FD4[0]->vtbl[1].fn((char *)D_00551FD4[0] + D_00551FD4[0]->vtbl[1].delta, 3);
            D_00551FD4[0] = NULL;
        }
    }
}

typedef struct {
    u8 buf[0xA28];
    u16 pos;
    u16 unkA2A;
} MsgBuf;

typedef struct {
    u8 type;
    s32 id;
} MsgHdr;

void *func_003192A0(s32, s32);

static inline u8 MsgBuf_ReadU8(MsgBuf *b)
{
    return b->buf[b->pos++];
}

static inline void MsgBuf_Read32(MsgBuf *b, void *out)
{
    __builtin_memcpy(out, &b->buf[b->pos], 4);
    b->pos += 4;
}

s32 func_00172428(MsgBuf *b)
{
    MsgHdr m;

    m.id = 0;
    m.type = MsgBuf_ReadU8(b);
    MsgBuf_Read32(b, &m.id);
    func_003192A0(D_0055F9C0, m.id);
    return 0;
}

typedef struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[0x3E];
    u8 unk46;
} Obj172370;

typedef struct {
    s32 unk0;
    s32 unk4;
} Obj172370B;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Pkt172370;

extern u8 D_005623E8[];
s32 func_00181698(void);
void func_00178D80(s32, void *, s32, s32);

static inline s32 Obj172370_IsLocal(Obj172370 *self)
{
    return self->unk46 == D_005623E8[0];
}

void func_00172370(Obj172370 *self, s32 arg1, Obj172370B *arg2, s32 arg3)
{
    Pkt172370 pkt;

    if (func_00181698() == 1) {
        if (Obj172370_IsLocal(self) != 1) {
            pkt.unk0 = 0x24;
            pkt.unk4 = self->unk4;
            pkt.unk8 = arg1;
            pkt.unkC = (arg2 != NULL) ? arg2->unk4 : 0xFFFFFFFF;
            pkt.unk10 = arg3;
            pkt.unk18 = 3;
            func_00178D80(5, &pkt, 1, 0);
        }
    }
}
