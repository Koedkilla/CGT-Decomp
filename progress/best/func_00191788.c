typedef char *va_list;
#define __va_reg_size 8
#define va_start(__AP, __LASTARG) (__AP = ((va_list) __builtin_next_arg (__LASTARG) - (__builtin_args_info (2) >= 8 ? 0 : (8 - __builtin_args_info (2)) * __va_reg_size)))
#define va_end(__AP) ((void)0)
#define __va_next_addr(__AP, __type) ((__AP += __va_reg_size) - __va_reg_size)
#define va_arg(__AP, __type) (*(__type *) (void *) __va_next_addr (__AP, __type))

typedef struct { u32 w0; u32 w1; unsigned long regs; } GifTag;

void func_001913F0(GifTag *tag);
GifTag *func_00191498(GifTag *tag, s32 flg);
GifTag *ovl_netgui_a_func_00191480(GifTag *tag);
GifTag *ovl_netgui_a_func_00191400(GifTag *tag, u32 reg);
GifTag *ovl_netgui_a_func_001914C0(GifTag *tag, s32 nloop);
s32 func_001913C0(GifTag *tag);
void func_001913D0(GifTag *tag, s32 n);
extern char func_00337160[];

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

GifTag *ovl_netgui_a_func_00191400(GifTag *tag, u32 reg) {
    s32 n = func_001913C0(tag);

    if (reg & 0x80) {
        reg = (reg & ~0x80) + *(s32 *)(func_00337160 + 0x174);
    }
    tag->regs |= (unsigned long)reg << (n * 4);
    func_001913D0(tag, n + 1);
    return tag;
}

u32 func_00191788(s32 type, u8 b, u16 c, s32 d) {
    switch (type) {
    case 1: case 2: case 3: case 4: case 5:
    case 6: case 7: case 8: case 9: case 10:
        return (type << 24) | (d & 0x8000) | (c | (b << 16));
    case 108:
        return (type << 24) | c;
    }
    return 0;
}

typedef struct {
    s32 class;
    u32 sign;
    s32 normal_exp;
    u32 fraction;
} fp_number_type;

typedef union {
    float value;
    u32 value_raw;
} FLO_union_type;

void func_00192D40(FLO_union_type *src, fp_number_type *dst);
fp_number_type *func_00192DD0(fp_number_type *a, fp_number_type *b, fp_number_type *tmp);
float func_00192C30(fp_number_type *src);

float func_00193060(float arg_a, float arg_b) {
    fp_number_type a;
    fp_number_type b;
    fp_number_type tmp;
    fp_number_type *res;
    FLO_union_type au, bu;

    au.value = arg_a;
    bu.value = arg_b;
    func_00192D40(&au, &a);
    func_00192D40(&bu, &b);
    b.sign ^= 1;
    res = func_00192DD0(&a, &b, &tmp);
    return func_00192C30(res);
}
