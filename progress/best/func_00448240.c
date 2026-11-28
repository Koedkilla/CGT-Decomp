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
u16 func_002A0A10();                             /* extern */
M2C_UNK func_00447E28();             /* extern */
s32 func_00448D40();                       /* extern */
s32 func_004C7960();                            /* extern */
M2C_UNK func_004C9058();  /* extern */
extern M2C_UNK D_00612098;

void func_00448240(s32 arg0, s8 *arg1, s32 arg2) {
    s8 sp80;                                        /* compiler-managed */
    s8 sp81;
    s32 sp84;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 var_18;
    s32 var_18_2;
    s32 var_18_3;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_23;
    s32 var_2;
    s8 *temp_17;
    s8 *temp_30;
    s8 *temp_5;
    s8 *temp_6;
    s8 *var_17;
    s8 *var_17_2;
    s8 *var_17_3;
    s8 *var_19;
    u16 temp_2_3;
    u16 var_2_2;

    var_17 = arg1;
    sp84 = arg0;
    var_18 = arg2;
    if (*var_17 != 0) {
loop_1:
        temp_2 = func_00448D40(var_17, var_18);
        if (temp_2 >= 0) {
            temp_18 = var_18 - temp_2;
            temp_17 = &var_17[temp_2];
            temp_2_2 = func_00448D40(temp_17, temp_18);
            if (temp_2_2 >= 0) {
                temp_5 = var_17;
                var_17 = &temp_17[temp_2_2];
                func_00447E28(sp84, temp_5, temp_17);
                var_18 = temp_18 - temp_2_2;
                if (*var_17 == 0) {
                    goto block_4;
                }
                goto loop_1;
            }
        }
    } else {
block_4:
        var_17_2 = var_17 + 1;
        var_18_2 = var_18 - 1;
        var_23 = 0;
        var_2 = var_18_2 < 2;
loop_5:
        var_18_3 = var_18_2 - 2;
        if (var_2 == 0) {
            sp80 = M2C_FIELD(var_17_2, s8 *, 0);
            sp81 = M2C_FIELD(var_17_2, s8 *, 1);
            var_17_3 = var_17_2 + 2;
            var_22 = 0;
            temp_30 = var_17_3;
            temp_2_3 = func_002A0A10((u16) sp80);
            sp80 = temp_2_3;
            var_2_2 = temp_2_3;
            if (M2C_FIELD(var_17_2, s8 *, 2) != 0) {
loop_8:
                temp_2_4 = func_00448D40(var_17_3, var_18_3);
                if (temp_2_4 >= 0) {
                    var_17_3 = &var_17_3[temp_2_4];
                    if (temp_2_4 < 0x65) {
                        var_18_3 -= temp_2_4;
                        var_22 += 1;
                        if (*var_17_3 == 0) {
                            var_2_2 = sp80;
                            goto block_12;
                        }
                        goto loop_8;
                    }
                }
            } else {
block_12:
                var_17_2 = var_17_3 + 1;
                var_18_2 = var_18_3 - 1;
                var_21 = 0;
                if (var_2_2 != 0) {
loop_13:
                    var_19 = temp_30;
                    var_20 = 0;
                    if (var_22 > 0) {
loop_14:
                        temp_2_5 = func_00448D40(var_17_2, var_18_2);
                        if (temp_2_5 >= 0) {
                            var_20 += 1;
                            func_004C9058(m2c_sp, &D_00612098, var_19, var_21);
                            var_18_2 -= temp_2_5;
                            temp_6 = var_17_2;
                            var_17_2 = &var_17_2[temp_2_5];
                            func_00447E28(sp84, m2c_sp, temp_6);
                            var_19 = &M2C_FIELD(&var_19[func_004C7960(var_19)], s8 *, 1);
                            if (var_20 >= var_22) {
                                goto block_16;
                            }
                            goto loop_14;
                        }
                    } else {
block_16:
                        var_21 += 1;
                        if (var_21 >= (s32) sp80) {
                            goto block_17;
                        }
                        goto loop_13;
                    }
                } else {
block_17:
                    var_23 += 1;
                    var_2 = var_18_2 < 2;
                    if (var_23 < 2) {
                        goto loop_5;
                    }
                }
            }
        }
    }
}
