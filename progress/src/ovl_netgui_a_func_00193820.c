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

void func_00192D40(FpUnion *src, FpNumber *dst);
f32 func_00192C30(FpNumber *src);

u32 func_001936D0(f32 arg)
{
    FpNumber a;
    FpUnion au;

    au.value = arg;
    func_00192D40(&au, &a);
    if (a.class == CLASS_ZERO) {
        return 0;
    }
    if (a.class == CLASS_SNAN || a.class == CLASS_QNAN) {
        return 0;
    }
    if (a.sign) {
        return 0;
    }
    if (a.class == CLASS_INFINITY) {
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

f32 func_00193768(f32 arg)
{
    FpNumber a;
    FpUnion au;

    au.value = arg;
    func_00192D40(&au, &a);
    a.sign = !a.sign;
    return func_00192C30(&a);
}

extern s32 D_00338690[];

void ovl_netgui_a_func_00193820(void)
{
    D_00338690[0] = 0;
}

typedef struct {
    s32 count;
    void *entries[0x400];
} FnTable;

extern FnTable D_00337688;

s32 ovl_netgui_a_func_00193860(void *fn)
{
    if (D_00337688.count >= 0x400) {
        return -1;
    }
    D_00337688.entries[D_00337688.count++] = fn;
    return 0x400 - D_00337688.count;
}
