/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_004C5F08();        /* extern */
s32 func_004C76FC();            /* extern */
extern M2C_UNK D_005F48F0;
extern M2C_UNK D_005F48F8;
extern M2C_UNK D_005F4908;
extern M2C_UNK D_005F4918;
extern M2C_UNK D_005F4928;
extern M2C_UNK D_005F4938;
extern M2C_UNK D_005F4940;

s32 func_001BF0F0(M2C_UNK *arg0) {
    if (func_004C76FC(&D_005F48F0) == 0) {
        return 0;
    }
    if (func_004C76FC(arg0, &D_005F48F8) == 0) {
        return 1;
    }
    if (func_004C76FC(arg0, &D_005F4908) == 0) {
        return 2;
    }
    if (func_004C76FC(arg0, &D_005F4918) == 0) {
        return 3;
    }
    if (func_004C76FC(arg0, &D_005F4928) == 0) {
        return 4;
    }
    if (func_004C76FC(arg0, &D_005F4938) != 0) {
        func_004C5F08(&D_005F4940, arg0);
        return 6;
    }
    return 5;
}
