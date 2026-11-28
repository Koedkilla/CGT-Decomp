typedef char *va_list;
#define va_start(ap, last) ((ap) = (char *)__builtin_next_arg(last) - 8)
#define va_arg(ap, type) ((ap) += 8, *(type *)((ap) - 8))
#define va_end(ap)

/* 16.16 fixed-point ramp: cur moves toward end in steps, ratio = cur / end */
typedef struct {
    long cur;    /* 0x00 */
    long end;    /* 0x08 */
    long step;   /* 0x10 */
    long ratio;  /* 0x18 */
} Ramp;

long func_001917E8(long, long); /* __divdi3 */
long func_00191ED8(s32, long);

s32 func_00190B30(Ramp *r) {
    long cur = r->cur;
    long end = r->end;
    long n;

    if (cur == end) {
        return 1;
    }
    n = end - cur - 1;
    r->cur = cur + func_001917E8(n + r->step, r->step);
    if (end < r->cur) {
        r->cur = end;
    }
    r->ratio = func_001917E8(r->cur << 16, end);
    return 0;
}

void func_00190B10(Ramp *r) {
    r->cur = 0;
    r->ratio = 0;
}

s32 func_00190BB8(Ramp *r, s32 a, s32 b) {
    long v = r->ratio;

    v = func_00191ED8(b - a, v);
    return a + (s32)(v >> 16);
}

/* GIF tag: NLOOP, EOP, PRE, PRIM, FLG, NREG, then NREG register descriptors */
void ovl_netgui_a_func_00190DE8(unsigned long *tag, s32 nloop, s32 eop, s32 pre, s32 prim, s32 flg, s32 nreg, ...)
{
    va_list ap;
    s32 i;
    unsigned long lo, fp, pn;

    va_start(ap, nreg);
    lo = nloop | (eop << 15);
    fp = ((unsigned long)flg << 58) | ((unsigned long)prim << 47);
    pn = ((unsigned long)pre << 46) | ((unsigned long)nreg << 60);
    tag[0] = (lo | fp) | pn;
    tag[1] = 0;
    for (i = 0; i < nreg; i++) {
        tag[1] |= (unsigned long)va_arg(ap, u32) << (i * 4);
    }
    va_end(ap);
}
