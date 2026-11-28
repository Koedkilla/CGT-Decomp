/* identical to func_00193640 (matched), with its names changed by decompdecomp */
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
f32 func_00192C30(FpNumber *src);
s32 func_00193420(FpNumber *a, FpNumber *b);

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

s32 func_00193538(f32 arg_a, f32 arg_b)
{
    FpNumber a;
    FpNumber b;

    func_001B4370((FpUnion *)&arg_a, &a);
    func_001B4370((FpUnion *)&arg_b, &b);
    return func_00193420(&a, &b);
}

f32 func_00193588(s32 arg_a)
{
    FpNumber in;

    in.class = CLASS_NUMBER;
    in.sign = arg_a < 0;
    if (!arg_a) {
        in.class = CLASS_ZERO;
    } else {
        in.normal_exp = 30;
        if (in.sign) {
            if (arg_a == (s32)0x80000000) {
                return -2147483648.0f;
            }
            in.fraction = -arg_a;
        } else {
            in.fraction = arg_a;
        }
        while (in.fraction < (1 << 30)) {
            in.fraction <<= 1;
            in.normal_exp -= 1;
        }
    }
    return func_00192C30(&in);
}

s32 func_001B4C70(f32 arg_a)
{
    FpNumber a;
    s32 tmp;

    func_001B4370((FpUnion *)&arg_a, &a);
    if (fp_iszero(&a)) {
        return 0;
    }
    if (fp_isnan(&a)) {
        return 0;
    }
    if (fp_isinf(&a)) {
        return a.sign ? (s32)0x80000000 : 0x7FFFFFFF;
    }
    if (a.normal_exp < 0) {
        return 0;
    }
    if (a.normal_exp > 30) {
        return a.sign ? (s32)0x80000000 : 0x7FFFFFFF;
    }
    tmp = a.fraction >> (30 - a.normal_exp);
    return a.sign ? -tmp : tmp;
}

typedef struct {
    s32 count;
    void (*entries[0x400])(void);
} FnTable;

extern FnTable D_00339698;

s32 func_001938E0(void (*fn)(void))
{
    if (D_00339698.count >= 0x400) {
        return -1;
    }
    D_00339698.entries[D_00339698.count++] = fn;
    return 0x400 - D_00339698.count;
}
