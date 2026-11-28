typedef void *(*alloc_func537)(void *opaque, u16 items, u16 size);
typedef void (*free_func537)(void *opaque, void *address);

typedef struct z_stream537 {
    u8 *next_in;
    u16 avail_in;
    u32 total_in;
    u8 *next_out;
    u16 avail_out;
    u32 total_out;
    char *msg;
    void *state;
    alloc_func537 zalloc;
    free_func537 zfree;
    void *opaque;
    s32 data_type;
    u32 adler;
    u32 reserved;
} z_stream537;

typedef struct inflate_huft537 {
    union {
        struct {
            u8 Exop;
            u8 Bits;
        } what;
        u16 pad;
    } word;
    u16 base;
} inflate_huft537;

extern u16 D_00622D18[];
extern u16 D_00622D58[];
extern u16 D_00622D98[];
extern u16 D_00622DD8[];
extern char D_00622E68[];
extern char D_00622E90[];
extern char D_00622EB0[];
extern char D_00622ED0[];
extern char D_00622EF0[];

s32 func_005373B8(u16 *b, u16 n, u16 s, u16 *d, u16 *e, inflate_huft537 **t, u16 *m,
                  inflate_huft537 *hp, u16 *hn, u16 *v);

s32 func_00537AD8(u16 nl, u16 nd, u16 *c, u16 *bl, u16 *bd, inflate_huft537 **tl,
                  inflate_huft537 **td, inflate_huft537 *hp, z_stream537 *z)
{
    s32 r;
    u16 hn = 0;
    u16 *v;

    if ((v = (u16 *)z->zalloc(z->opaque, 288, sizeof(u16))) == NULL) {
        return -4;
    }

    r = func_005373B8(c, nl, 257, D_00622D18, D_00622D58, tl, bl, hp, &hn, v);
    if (r != 0 || *bl == 0) {
        if (r == -3) {
            z->msg = D_00622E68;
        } else if (r != -4) {
            z->msg = D_00622E90;
            r = -3;
        }
        z->zfree(z->opaque, v);
        return r;
    }

    r = func_005373B8(c + nl, nd, 0, D_00622D98, D_00622DD8, td, bd, hp, &hn, v);
    if (r != 0 || (*bd == 0 && nl > 257)) {
        if (r == -3) {
            z->msg = D_00622EB0;
        } else if (r == -5) {
            z->msg = D_00622ED0;
            r = -3;
        } else if (r != -4) {
            z->msg = D_00622EF0;
            r = -3;
        }
        z->zfree(z->opaque, v);
        return r;
    }

    z->zfree(z->opaque, v);
    return 0;
}
