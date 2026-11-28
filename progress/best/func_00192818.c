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

s32 func_001928D0();                   /* extern */

s32 func_00192818(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3_2;
    s32 temp_6;
    s32 temp_7;
    u32 temp_3;
    u32 temp_6_2;
    u64 temp_3_3;
    void *var_4;

    var_4 = arg0;
    temp_6_2 = M2C_FIELD(var_4, u32 *, 0);
    if ((temp_6_2 < 2U) || (temp_3 = M2C_FIELD(arg1, u32 *, 0), ((temp_3 < 2U) != 0))) {
        return 1;
    }
    temp_2 = temp_3 ^ 4;
    if ((temp_6_2 ^ 4) == 0) {
        if (temp_2 != 0) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return (M2C_FIELD(var_4, s32 *, 4) == 0) ? 1 : -1;
        }
        return M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(var_4, s32 *, 4);
    }
    if (temp_2 != 0) {
        temp_2_2 = temp_3 ^ 2;
        if ((temp_6_2 ^ 2) == 0) {
            if (temp_2_2 != 0) {
                return (M2C_FIELD(arg1, s32 *, 4) != 0) ? 1 : -1;
            }
            return 0;
        }
        if (temp_2_2 == 0) {
            return (M2C_FIELD(var_4, s32 *, 4) == 0) ? 1 : -1;
        }
        temp_7 = M2C_FIELD(var_4, s32 *, 4);
        if (temp_7 == M2C_FIELD(arg1, s32 *, 4)) {
            temp_6 = M2C_FIELD(var_4, s32 *, 8);
            temp_3_2 = M2C_FIELD(arg1, s32 *, 8);
            if (temp_3_2 < temp_6) {
                /* Duplicate return node #39. Try simplifying control flow for better match */
                return func_001928D0((u64) var_4, temp_6, temp_7);
            }
            if (temp_6 >= temp_3_2) {
                temp_3_3 = M2C_FIELD(var_4, u64 *, 0x10);
                var_4 = (void *) M2C_FIELD(arg1, s64 *, 0x10);
                if ((u32) var_4 < temp_3_3) {
                    return func_001928D0((u64) var_4, temp_6, temp_7);
                }
                if (temp_3_3 >= (u32) var_4) {
                    return 0;
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                return (temp_7 == 0) ? -1 : 1;
            }
            return (temp_7 == 0) ? -1 : 1;
        }
        return (temp_7 == 0) ? 1 : -1;
    }
    return (M2C_FIELD(arg1, s32 *, 4) == 0) ? -1 : 1;
}
