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

void **func_0017E130(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    u32 var_4;
    u32 var_4_2;
    u32 var_7;
    void **var_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if (arg2 != 1) {
        if (arg2 < 2) {
            if (arg2 != 0) {
                return NULL;
            }
            goto block_6;
        }
        if (arg2 != 7) {
            if (arg2 == 0xC) {
block_6:
                var_7 = 0;
                var_2 = 0 * 0x90;
loop_7:
                var_3 = var_2 + M2C_FIELD(arg0, s32 *, 0);
                temp_2 = *var_3;
                if ((temp_2 == NULL) || (arg1 != M2C_FIELD(temp_2, s32 *, 4))) {
                    var_7 = (var_7 + 1) & 0xFFFF;
                    var_2 = var_7 * 0x90;
                    if (var_7 >= 0x19U) {
                        if (arg2 == 0xC) {
                            goto block_11;
                        }
                        /* Duplicate return node #22. Try simplifying control flow for better match */
                        return NULL;
                    }
                    goto loop_7;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_3;
            }
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return NULL;
        }
        var_4 = 0;
        var_2_2 = 0 * 0xC;
loop_18:
        var_3 = var_2_2 + M2C_FIELD(arg0, s32 *, 8);
        temp_2_2 = *var_3;
        if ((temp_2_2 == NULL) || (arg1 != M2C_FIELD(temp_2_2, s32 *, 4))) {
            var_4 = (var_4 + 1) & 0xFFFF;
            var_2_2 = var_4 * 0xC;
            if (var_4 >= 0x41U) {
                return NULL;
            }
            goto loop_18;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_3;
    }
block_11:
    var_4_2 = 0;
    var_2_3 = 0 * 0xB0;
loop_12:
    var_3 = var_2_3 + M2C_FIELD(arg0, s32 *, 4);
    temp_2_3 = *var_3;
    if ((temp_2_3 == NULL) || (arg1 != M2C_FIELD(temp_2_3, s32 *, 4))) {
        var_4_2 = (var_4_2 + 1) & 0xFFFF;
        var_2_3 = var_4_2 * 0xB0;
        if (var_4_2 >= 0x10U) {
            return NULL;
        }
        goto loop_12;
    }
    return var_3;
}
