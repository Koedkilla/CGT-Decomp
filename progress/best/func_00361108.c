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

s32 func_00361B10();                                /* extern */

s128 func_00361108(s32 *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;
    void *temp_5;

    if (func_00361B10() != 1) {
        temp_4 = *arg0;
        temp_5 = (arg1 << 6) + temp_4;
        temp_2 = M2C_FIELD(temp_5, s32 *, 0x30);
        if (temp_2 != -1) {
            return M2C_FIELD(((temp_2 << 6) + temp_4), s128 *, 0x10);
        }
        return M2C_FIELD(temp_5, s128 *, 0x10);
    }
    return M2C_FIELD(((arg1 << 6) + *arg0), s128 *, 0x10);
}
