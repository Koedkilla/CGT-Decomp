/* identical to func_001A3B50 (matched), with its names changed by decompdecomp */
extern s32 D_0033B1E8;
s32 func_001A6D48(void);
s32 func_001A6B00(void *buf, s32 len);

s32 func_001A5BA8(s32 fd, void *buf, s32 len)
{
    if (fd == 1 || fd == 2) {
        if (D_0033B1E8 == 0) {
            if (func_001A6D48() == 0) {
                return -1;
            }
            D_0033B1E8 = 1;
        }
        return func_001A6B00(buf, len);
    }
    return -1;
}

typedef struct _Bigint {
    struct _Bigint *_next;
    s32 _k, _maxwds, _sign, _wds;
    u32 _x[1];
} _Bigint;

union double_union {
    double d;
    u32 i[2];
};
#define word0(x) ((x).i[1])
#define Exp_msk1 0x100000

double func_001A4C80(_Bigint *a, s32 *e); /* b2d */
double func_001B3CE0(double a, double b); /* __divdf3 */

double func_001A4F98(_Bigint *a, _Bigint *b)
{
    union double_union da, db;
    s32 k, ka, kb;

    da.d = func_001A4C80(a, &ka);
    db.d = func_001A4C80(b, &kb);
    k = ka - kb + 32 * (a->_wds - b->_wds);
    if (k > 0) {
        word0(da) += k * Exp_msk1;
    } else {
        k = -k;
        word0(db) += k * Exp_msk1;
    }
    return func_001B3CE0(da.d, db.d);
}

typedef struct { u8 pad[0x58]; } NFILE;

struct _glue {
    struct _glue *_next;
    s32 _niobs;
    NFILE *_iobs;
};

struct _reent {
    u8 pad0[0x38];
    s32 __sdidinit;                       /* 0x38 */
    void (*__cleanup)(struct _reent *);   /* 0x3C */
    u8 pad40[0x1D8 - 0x40];
    struct _glue __sglue;                 /* 0x1D8 */
    NFILE __sf[3];                        /* 0x1E4 */
};

void func_0019D668(struct _reent *ptr); /* _cleanup_r */
void ovl_netgui_a_func_001A3AF8(NFILE *ptr, s32 flags, s32 file, struct _reent *data); /* std */

void func_001A3CA8(struct _reent *s)
{
    s->__cleanup = func_0019D668;
    s->__sdidinit = 1;

    ovl_netgui_a_func_001A3AF8(s->__sf + 0, 4, 0, s);
    ovl_netgui_a_func_001A3AF8(s->__sf + 1, 8 | 1, 1, s);
    ovl_netgui_a_func_001A3AF8(s->__sf + 2, 8 | 2, 2, s);

    s->__sglue._next = NULL;
    s->__sglue._niobs = 3;
    s->__sglue._iobs = &s->__sf[0];
}

void *func_004CF308(void *reent, u32 bytes); /* _malloc_r */
void *func_004C7374(void *dst, s32 c, u32 n); /* memset */

struct _glue *func_004C8210(struct _reent *d, s32 n)
{
    struct _glue *g;
    NFILE *p;

    g = (struct _glue *)func_004CF308(d, sizeof(*g) + n * sizeof(NFILE));
    if (g == NULL)
        return NULL;
    p = (NFILE *)(g + 1);
    g->_next = NULL;
    g->_niobs = n;
    g->_iobs = p;
    func_004C7374(p, 0, n * sizeof(NFILE));
    return g;
}
