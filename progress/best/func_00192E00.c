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

s32 func_004C76FC();            /* extern */
extern M2C_UNK D_005F1800;
extern M2C_UNK D_005F1808;
extern M2C_UNK D_005F1810;
extern M2C_UNK D_005F1818;
extern M2C_UNK D_005F1820;
extern M2C_UNK D_005F1828;
extern M2C_UNK D_005F1830;
extern M2C_UNK D_005F1840;
extern M2C_UNK D_005F1848;
extern M2C_UNK D_005F1850;

s32 func_00192E00(M2C_UNK *arg0) {
    if (func_004C76FC(&D_005F1800) == 0) {
        return 0;
    }
    if (func_004C76FC(arg0, &D_005F1808) == 0) {
        return 1;
    }
    if (func_004C76FC(arg0, &D_005F1810) == 0) {
        return 2;
    }
    if (func_004C76FC(arg0, &D_005F1818) == 0) {
        return 3;
    }
    if (func_004C76FC(arg0, &D_005F1820) == 0) {
        return 4;
    }
    if (func_004C76FC(arg0, &D_005F1828) == 0) {
        return 5;
    }
    if (func_004C76FC(arg0, &D_005F1830) == 0) {
        return 6;
    }
    if (func_004C76FC(arg0, &D_005F1840) == 0) {
        return 7;
    }
    if (func_004C76FC(arg0, &D_005F1848) != 0) {
        return (func_004C76FC(arg0, &D_005F1850) != 0) ? 0 : 9;
    }
    return 8;
}
