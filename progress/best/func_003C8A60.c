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

s32 func_003C8A60(void *arg0, s32 arg1) {
    s32 *var_2_2;
    u32 var_2;
    u32 var_7;
    u8 temp_2;

    temp_2 = M2C_FIELD(arg0, u8 *, 4);
    var_7 = 0;
    if (temp_2 != 0) {
        var_2 = 0 & 0xFF;
loop_2:
        if (var_2 < temp_2) {
            var_2_2 = *(s32 *)((var_2 * 4) + M2C_FIELD(arg0, s32 *, 0));
        } else {
            var_2_2 = NULL;
        }
        if (*var_2_2 != arg1) {
            var_7 += 1;
            var_2 = var_7 & 0xFF;
            if (var_7 >= temp_2) {
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_2;
        }
        if (var_2 < temp_2) {
            return *(s32 *)((var_2 * 4) + M2C_FIELD(arg0, s32 *, 0));
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
