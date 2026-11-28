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

static s32 m2c_sp[64];
s32 func_001E8CD8();                  /* extern */
s32 func_001FA028();                          /* extern */
s32 func_00242C98();                          /* extern */
s32 func_00242CE0();                          /* extern */
extern void *D_00551AC8;

s32 func_00148198(void *arg0, void *arg1, void *arg2) {
    s32 sp8;
    s32 *var_3_2;
    s32 *var_3_3;
    s32 *var_4;
    s32 *var_4_3;
    s32 *var_7;
    s32 *var_8;
    s32 var_11;
    s32 var_20;
    s32 var_2;
    s32 var_3;
    s32 var_4_2;
    s32 var_5;
    s32 var_5_2;
    u8 temp_2;
    u8 temp_2_2;

    var_20 = 0;
    var_2 = 0;
    if (func_00242C98(arg2) != 1) {
        if (func_00242CE0(arg2) == 1) {
            return 0;
        }
        if (func_001E8CD8(arg1, arg2) == 1) {
            var_3 = 1;
            if (D_00551AC8 != NULL) {
                sp8 = 1;
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0x47, m2c_sp, D_00551AC8, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4));
                var_3 = sp8;
            }
            if (var_3 != 0) {
                var_11 = 6;
                if ((u8) M2C_FIELD(arg0, u8 *, 0x460) < 8U) {
                    temp_2 = M2C_FIELD(arg0, u8 *, 0x460);
                    var_5 = 0;
                    var_7 = arg0 + 0x488;
                    var_8 = arg0 + 0x484;
                    if (temp_2 != 0) {
                        var_4 = var_8;
                        var_3_2 = var_7;
loop_10:
                        var_5 += 1;
                        if (*var_3_2 == 4) {
                            if (*var_4 == 6) {
                                var_4_2 = 1;
                            } else {
                                goto block_14;
                            }
                        } else {
block_14:
                            var_4 += 8;
                            var_3_2 += 8;
                            if (var_5 >= (s32) temp_2) {
                                goto block_26;
                            }
                            goto loop_10;
                        }
                    } else {
                        goto block_26;
                    }
                } else {
                    goto block_18;
                }
                goto block_27;
            }
            goto block_28;
        }
        var_2 = 0;
        if (func_001FA028(arg1) == 1) {
            var_11 = 4;
            if ((u8) M2C_FIELD(arg0, u8 *, 0x460) >= 8U) {
block_18:
                var_4_2 = 0;
            } else {
                temp_2_2 = M2C_FIELD(arg0, u8 *, 0x460);
                var_5_2 = 0;
                var_7 = arg0 + 0x488;
                var_8 = arg0 + 0x484;
                if (temp_2_2 != 0) {
                    var_4_3 = var_8;
                    var_3_3 = var_7;
loop_21:
                    var_5_2 += 1;
                    if (*var_3_3 == 4) {
                        if (*var_4_3 == 4) {
                            var_4_2 = 1;
                        } else {
                            goto block_25;
                        }
                    } else {
block_25:
                        var_4_3 += 8;
                        var_3_3 += 8;
                        if (var_5_2 >= (s32) temp_2_2) {
                            goto block_26;
                        }
                        goto loop_21;
                    }
                } else {
block_26:
                    var_4_2 = 1;
                    *(var_7 + (M2C_FIELD(arg0, u8 *, 0x460) * 8)) = 4;
                    *(var_8 + (M2C_FIELD(arg0, u8 *, 0x460) * 8)) = var_11;
                    M2C_FIELD(arg0, u8 *, 0x460) = (u8) (M2C_FIELD(arg0, u8 *, 0x460) + 1);
                }
            }
block_27:
            var_20 = var_4_2;
block_28:
            var_2 = var_20;
        }
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
