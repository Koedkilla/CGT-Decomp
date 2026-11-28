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

s32 func_001472D0();                         /* extern */

s32 func_001472A8(void *arg0) {
    s32 *temp_8;
    s32 *temp_9;
    s32 *var_3;
    s32 *var_5_2;
    s32 var_13;
    s32 var_5;
    s32 var_6;
    u8 temp_2;

    var_13 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x430) != 0) {
        if ((u8) M2C_FIELD(arg0, u8 *, 0x460) >= 8U) {
            if ((u8) M2C_FIELD(arg0, u8 *, 0x460) >= 8U) {
                var_5 = 0;
            } else {
                temp_2 = M2C_FIELD(arg0, u8 *, 0x460);
                var_6 = 0;
                temp_8 = arg0 + 0x488;
                temp_9 = arg0 + 0x484;
                if (temp_2 != 0) {
                    var_5_2 = temp_9;
                    var_3 = temp_8;
loop_15:
                    var_6 += 1;
                    if (*var_3 == 0xA) {
                        if (*var_5_2 == 3) {
                            var_5 = 1;
                        } else {
                            goto block_19;
                        }
                    } else {
block_19:
                        var_5_2 += 8;
                        var_3 += 8;
                        if (var_6 >= (s32) temp_2) {
                            goto block_20;
                        }
                        goto loop_15;
                    }
                } else {
block_20:
                    var_5 = 1;
                    *(temp_8 + (temp_2 * 8)) = 0xA;
                    *(temp_9 + (M2C_FIELD(arg0, u8 *, 0x460) * 8)) = 3;
                    M2C_FIELD(arg0, u8 *, 0x460) = (u8) (M2C_FIELD(arg0, u8 *, 0x460) + 1);
                }
            }
            var_13 = 0 | var_5;
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return var_13;
        }
        return func_001472D0();
    }
    return var_13;
}
