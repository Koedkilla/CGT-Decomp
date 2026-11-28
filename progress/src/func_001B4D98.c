/* identical to func_00193768 (matched), with its names changed by decompdecomp */
typedef enum {
    CLASS_SNAN,
    CLASS_QNAN,
    CLASS_ZERO,
    CLASS_NUMBER,
    CLASS_INFINITY
} FpClass;

typedef struct {
    FpClass class;
    u32 sign;
    s32 normal_exp;
    u32 fraction;
} FpNumber;

typedef union {
    f32 value;
    u32 raw;
} FpUnion;

void func_001B4370(FpUnion *src, FpNumber *dst);
f32 func_001B4260(FpNumber *src);

static inline s32 fp_isnan(FpNumber *x)
{
    return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

static inline s32 fp_isinf(FpNumber *x)
{
    return x->class == CLASS_INFINITY;
}

static inline s32 fp_iszero(FpNumber *x)
{
    return x->class == CLASS_ZERO;
}

static inline void fp_flip_sign(FpNumber *x)
{
    x->sign = !x->sign;
}

u32 func_001936D0(f32 arg)
{
    FpNumber a;

    func_001B4370((FpUnion *)&arg, &a);
    if (fp_iszero(&a)) {
        return 0;
    }
    if (fp_isnan(&a)) {
        return 0;
    }
    if (a.sign) {
        return 0;
    }
    if (fp_isinf(&a)) {
        return 0xFFFFFFFF;
    }
    if (a.normal_exp < 0) {
        return 0;
    }
    if (a.normal_exp > 31) {
        return 0xFFFFFFFF;
    } else if (a.normal_exp > 30) {
        return a.fraction << (a.normal_exp - 30);
    } else {
        return a.fraction >> (30 - a.normal_exp);
    }
}

f32 func_001B4D98(f32 arg)
{
    FpNumber a;

    func_001B4370((FpUnion *)&arg, &a);
    fp_flip_sign(&a);
    return func_001B4260(&a);
}

typedef struct {
    s32 count;
    void *entries[0x400];
} FnTable;

extern FnTable D_00337688;

s32 ovl_netgui_a_func_00193860(void *fn)
{
    s32 n = D_00337688.count;

    if (n >= 0x400) {
        return -1;
    }
    D_00337688.entries[n] = fn;
    D_00337688.count = n + 1;
    return 0x400 - D_00337688.count;
}
