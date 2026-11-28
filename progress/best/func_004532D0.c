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

s32 func_00453158();         /* extern */
extern M2C_UNK D_00613380;
extern M2C_UNK D_00613388;

s32 func_004532D0(s32 arg0, M2C_UNK *arg2) {
    if ((func_00453158(0) != 0) && (func_00453158(arg0, &D_00613380, 2) != 0) && (func_00453158(arg0, arg2, 0) != 0)) {
        return func_00453158(arg0, &D_00613388, 2) != 0;
    }
    return 0;
}
