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

s32 func_0019AD50();                                /* extern */
s32 func_0019CAC4();                   /* extern */
s32 func_0019D1C8();           /* extern */
M2C_UNK func_001A0E50();                   /* extern */
extern M2C_UNK func_0037E488;

s32 func_0019ACD8(s8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_18;
    s32 var_16;
    s32 var_20;
    s32 var_2;
    s8 *temp_5;
    s8 *var_2_3;
    s8 *var_4;
    s8 temp_3;
    s8 temp_3_2;
    u8 *temp_3_3;
    u8 *var_2_2;
    u8 *var_3;

    var_20 = 0;
    func_001A0E50(arg1, arg2);
    var_2 = -0x65;
    if (arg0 != NULL) {
        if (arg1 == NULL) {
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return var_2;
        }
        temp_18 = arg2 - 1;
        if (func_0019D1C8(arg0, &func_0037E488 + 0x30, 7) == 0) {
            if (func_0019CAC4(arg0, 0x2E) == 0) {
                var_20 = 0 == 5;
                goto block_8;
            }
            return func_0019AD50();
        }
block_8:
        if (var_20 != 0) {
            var_16 = 0;
            temp_5 = func_0019CAC4(func_0019CAC4(arg0, 0x2E) + 1, 0x2E) + 1;
            if ((temp_18 > 0) && (temp_3 = *temp_5, (temp_3 != 0))) {
                var_2_2 = arg1;
                if (temp_3 != 0x2E) {
                    var_4 = temp_5;
                    var_3 = arg1;
loop_13:
                    var_16 += 1;
                    *var_3 = *var_4;
                    if (var_16 < temp_18) {
                        var_4 = temp_5 + var_16;
                        temp_3_2 = *var_4;
                        if (temp_3_2 != 0) {
                            var_3 = &arg1[var_16];
                            if (temp_3_2 == 0x2E) {

                            } else {
                                goto loop_13;
                            }
                        }
                    }
                    goto block_21;
                }
            } else {
                goto block_21;
            }
        } else {
            var_16 = 0;
            if (temp_18 > 0) {
                var_2_3 = arg0;
                if (*arg0 != 0) {
loop_19:
                    temp_3_3 = &arg1[var_16];
                    var_16 += 1;
                    *temp_3_3 = (u8) *var_2_3;
                    if (var_16 < temp_18) {
                        var_2_3 = &arg0[var_16];
                        if (*var_2_3 != 0) {
                            goto loop_19;
                        }
                    }
                }
            }
block_21:
            var_2_2 = &arg1[var_16];
        }
        *var_2_2 = 0;
        var_2 = 0;
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
