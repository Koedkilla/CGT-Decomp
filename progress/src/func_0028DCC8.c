/* identical to func_00192D40 (matched), with its names changed by decompdecomp */
typedef unsigned int USItype __attribute__((mode(SI)));

typedef struct {
    s32 fpclass;
    u32 sign;
    s32 normal_exp;
    union { USItype ll; u16 l[2]; } fraction;
} FpNumF;

typedef union {
    f32 value;
    USItype value_raw;
    struct {
        USItype fraction : 23;
        u32 exp : 8;
        u32 sign : 1;
    } bits;
} FloUnionF;

f32 func_00192C30(FpNumF *src);
FpNumF *func_00192DD0(FpNumF *a, FpNumF *b, FpNumF *tmp);

void func_0028DCC8(FloUnionF *src, FpNumF *dst) {
    USItype fraction;
    s32 exp;
    s32 sign;

    fraction = src->bits.fraction;
    exp = src->bits.exp;
    sign = src->bits.sign;

    dst->sign = sign;
    if (exp == 0) {
        dst->fpclass = 2;
    } else if (exp == 0xFF) {
        if (fraction == 0) {
            dst->fpclass = 4;
        } else {
            if (fraction & 0x100000)
                dst->fpclass = 1;
            else
                dst->fpclass = 0;
            dst->fraction.ll = fraction;
        }
    } else {
        dst->normal_exp = exp - 127;
        dst->fpclass = 3;
        dst->fraction.ll = (fraction << 7) | 0x40000000;
    }
}

f32 func_00193008(f32 arg_a, f32 arg_b) {
    FpNumF a;
    FpNumF b;
    FpNumF tmp;
    FpNumF *res;

    func_0028DCC8((FloUnionF *)&arg_a, &a);
    func_0028DCC8((FloUnionF *)&arg_b, &b);
    res = func_00192DD0(&a, &b, &tmp);
    return func_00192C30(res);
}
