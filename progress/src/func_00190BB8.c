typedef char *va_list;
#define __va_reg_size 8
#define va_start(__AP, __LASTARG) \
  (__AP = ((va_list) __builtin_next_arg (__LASTARG) \
	   - (__builtin_args_info (2) >= 8 ? 0 : (8 - __builtin_args_info (2)) * __va_reg_size)))
#define va_end(__AP) ((void)0)
#define __va_next_addr(__AP, __type) ((__AP += __va_reg_size) - __va_reg_size)
#define va_arg(__AP, __type) (*(__type *) (void *) __va_next_addr (__AP, __type))

typedef struct { long cur; long end; long step; long ratio; } Ramp;

typedef struct {
    u32 w0;
    u32 w1;
    unsigned long regs;
} GifTag;

long func_00191ED8(s32, long);
void func_001913F0(GifTag *tag);
GifTag *func_00191498(GifTag *tag, s32 flg);
GifTag *ovl_netgui_a_func_00191480(GifTag *tag);
GifTag *ovl_netgui_a_func_00191400(GifTag *tag, u32 reg);
GifTag *ovl_netgui_a_func_001914C0(GifTag *tag, s32 nloop);
extern char func_00337160[];

s32 func_00190BB8(Ramp *r, s32 a, s32 b) {
    long v = r->ratio;
    v = func_00191ED8(b - a, v);
    return a + (s32)(v >> 16);
}

void func_00190E68(GifTag *tag, s32 nloop) {
    func_001913F0(tag);
    func_00191498(tag, 0);
    ovl_netgui_a_func_00191480(tag);
    ovl_netgui_a_func_00191400(tag, 0xE);
    ovl_netgui_a_func_001914C0(tag, nloop);
}

void func_00190EC0(GifTag *tag, s32 nloop) {
    func_001913F0(tag);
    func_00191498(tag, 2);
    ovl_netgui_a_func_00191480(tag);
    ovl_netgui_a_func_001914C0(tag, nloop);
}

void func_00190FD8(GifTag *tag, s32 n, ...) {
    va_list ap;
    u32 reg;
    s32 i;

    func_001913F0(tag);
    func_00191498(tag, 1);
    ovl_netgui_a_func_00191480(tag);
    ovl_netgui_a_func_001914C0(tag, 1);
    va_start(ap, n);
    for (i = 0; i < n; i++) {
        reg = va_arg(ap, u32);
        if (reg & 0x80) {
            reg = (reg & ~0x80) + *(s32 *)(func_00337160 + 0x174);
        }
        ovl_netgui_a_func_00191400(tag, reg);
    }
    va_end(ap);
}
