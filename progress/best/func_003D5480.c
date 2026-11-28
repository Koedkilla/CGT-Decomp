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

s32 func_003D5480(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_5;
    u32 var_2;
    u32 var_8;
    u8 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *var_2_2;

    temp_5 = arg1 * 8;
    temp_3_2 = temp_5 + arg0;
    temp_2 = M2C_FIELD(temp_3_2, u8 *, 4);
    var_8 = 0;
    if (temp_2 != 0) {
        var_2 = 0 & 0xFF;
loop_2:
        if (var_2 < temp_2) {
            var_2_2 = *(s32 *)((var_2 * 4) + M2C_FIELD(temp_3_2, s32 *, 0));
        } else {
            var_2_2 = NULL;
        }
        if (M2C_FIELD(var_2_2, s32 *, 4) != arg2) {
            var_8 += 1;
            var_2 = var_8 & 0xFF;
            if (var_8 >= temp_2) {
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_2;
        }
        temp_3 = temp_5 + arg0;
        if (var_2 < (u8) M2C_FIELD(temp_3, u8 *, 4)) {
            return *(s32 *)((var_2 * 4) + M2C_FIELD(temp_3, s32 *, 0));
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
