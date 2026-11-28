/* identical to func_001923A0 (matched), with its names changed by decompdecomp */
typedef int SItype __attribute__((mode(SI)));
typedef unsigned int USItype __attribute__((mode(SI)));
typedef int DItype __attribute__((mode(DI)));
typedef unsigned int UDItype __attribute__((mode(DI)));

typedef struct {
    s32 fpclass;
    u32 sign;
    s32 normal_exp;
    union { UDItype ll; USItype l[2]; } fraction;
} FpNumD;

typedef union { f64 value; UDItype value_raw; } FloUnionD;

struct DIstruct { SItype low, high; };
typedef union { struct DIstruct s; DItype ll; } DIunion;

f64 func_0028CEF8(FpNumD *src);
FpNumD *func_0028D0C8(FpNumD *a, FpNumD *b, FpNumD *tmp);

void func_0028D028(FloUnionD *src, FpNumD *dst) {
    UDItype fraction;
    s32 exp;
    s32 sign;

    fraction = src->value_raw & ((((UDItype)1) << 52) - (UDItype)1);
    exp = ((s32)(src->value_raw >> 52)) & ((1 << 11) - 1);
    sign = ((s32)(src->value_raw >> 63)) & 1;

    dst->sign = sign;
    if (exp == 0) {
        dst->fpclass = 2;
    } else if (exp == 0x7FF) {
        if (fraction == 0) {
            dst->fpclass = 4;
        } else {
            if (fraction & ((UDItype)1 << 51))
                dst->fpclass = 1;
            else
                dst->fpclass = 0;
            dst->fraction.ll = fraction;
        }
    } else {
        dst->normal_exp = exp - 1023;
        dst->fpclass = 3;
        dst->fraction.ll = (fraction << 8) | ((UDItype)1 << 60);
    }
}

f64 func_00192348(f64 arg_a, f64 arg_b) {
    FpNumD a;
    FpNumD b;
    FpNumD tmp;
    FpNumD *res;

    func_0028D028((FloUnionD *)&arg_a, &a);
    func_0028D028((FloUnionD *)&arg_b, &b);
    res = func_0028D0C8(&a, &b, &tmp);
    return func_0028CEF8(res);
}

f64 func_0028D360(f64 arg_a, f64 arg_b) {
    FpNumD a;
    FpNumD b;
    FpNumD tmp;
    FpNumD *res;

    func_0028D028((FloUnionD *)&arg_a, &a);
    func_0028D028((FloUnionD *)&arg_b, &b);
    b.sign ^= 1;
    res = func_0028D0C8(&a, &b, &tmp);
    return func_0028CEF8(res);
}

DItype func_00191ED8(DItype u, DItype v) {
    DIunion w;
    DIunion uu, vv;

    uu.ll = u;
    vv.ll = v;

    w.ll = (UDItype)(USItype)uu.s.low * (UDItype)(USItype)vv.s.low;
    w.s.high += ((USItype)uu.s.low * (USItype)vv.s.high
                 + (USItype)uu.s.high * (USItype)vv.s.low);

    return w.ll;
}
