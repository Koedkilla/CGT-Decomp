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

void *func_003C1B50(void *arg0, s32 arg1, u32 *arg2) {
    s32 var_2;
    u32 temp_7;
    u32 temp_7_2;
    u8 temp_2;
    u8 temp_2_2;
    void *var_3;

    temp_7 = *arg2 + 1;
    *arg2 = temp_7;
    temp_2 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_2 != 0) {
        if (temp_7 < temp_2) {
            var_3 = *(s32 *)((temp_7 * 4) + M2C_FIELD(arg0, s32 *, 0));
        } else {
            goto block_4;
        }
    } else {
block_4:
        var_3 = NULL;
        *arg2 = 0xFFFFFFFD;
    }
    if (var_3 != NULL) {
        var_2 = M2C_FIELD(var_3, s32 *, 0x14);
loop_9:
        if (var_2 != arg1) {
            temp_7_2 = *arg2 + 1;
            *arg2 = temp_7_2;
            temp_2_2 = M2C_FIELD(arg0, u8 *, 4);
            if (temp_2_2 != 0) {
                if (temp_7_2 < temp_2_2) {
                    var_3 = *(s32 *)((temp_7_2 * 4) + M2C_FIELD(arg0, s32 *, 0));
                } else {
                    goto block_14;
                }
            } else {
block_14:
                *arg2 = 0xFFFFFFFD;
                var_3 = NULL;
            }
            if (var_3 != NULL) {
                var_2 = M2C_FIELD(var_3, s32 *, 0x14);
                goto loop_9;
            }
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return NULL;
        }
        return var_3;
    }
    return NULL;
}
