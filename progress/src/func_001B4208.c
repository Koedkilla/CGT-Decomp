/* identical to func_00192BD8 (matched), with its names changed by decompdecomp */
typedef unsigned int UDItype __attribute__((mode(DI)));
typedef unsigned int USItype __attribute__((mode(SI)));

typedef struct {
    s32 fpclass;
    u32 sign;
    s32 normal_exp;
    union { UDItype ll; USItype l[2]; } fraction;
} FpNumD;

typedef struct {
    s32 fpclass;
    u32 sign;
    s32 normal_exp;
    union { USItype ll; u16 l[2]; } fraction;
} FpNumF;

typedef union { f64 value; UDItype value_raw; } FloUnionD;
typedef union { f32 value; USItype value_raw; } FloUnionF;

void func_001B3698(FloUnionD *src, FpNumD *dst);
f64 func_00191F38(FpNumD *src);
f32 func_001B4DD0(s32 fpclass, u32 sign, s32 exp, USItype frac);
f32 func_00192C30(FpNumF *src);
FpNumF *func_00192DD0(FpNumF *a, FpNumF *b, FpNumF *tmp);

f64 func_00192B70(f64 arg_a) {
    FpNumD a;
    FloUnionD au;

    au.value = arg_a;
    func_001B3698(&au, &a);
    a.sign = !a.sign;
    return func_00191F38(&a);
}

f32 func_001B4208(f64 arg_a) {
    FpNumD in;
    USItype sffrac;
    FloUnionD au;

    au.value = arg_a;
    func_001B3698(&au, &in);
    sffrac = in.fraction.ll >> 30;
    if ((in.fraction.ll & (((USItype)1 << 30) - 1)) != 0)
        sffrac |= 1;
    return func_001B4DD0(in.fpclass, in.sign, in.normal_exp, sffrac);
}

void func_00192D40(FloUnionF *src, FpNumF *dst) {
    USItype fraction;
    s32 exp;
    s32 sign;

    fraction = src->value_raw & ((((USItype)1) << 23) - (USItype)1);
    exp = ((s32)(src->value_raw >> 23)) & ((1 << 8) - 1);
    sign = ((s32)(src->value_raw >> 31)) & 1;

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
    FloUnionF au, bu;

    au.value = arg_a;
    bu.value = arg_b;
    func_00192D40(&au, &a);
    func_00192D40(&bu, &b);
    res = func_00192DD0(&a, &b, &tmp);
    return func_00192C30(res);
}
