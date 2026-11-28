/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_0013AA68(s32 arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, void *arg_sp8, s32 arg_sp10, s32 arg_sp18, s32 arg_sp20) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_25;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 var_10;
    s32 var_16;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_24;
    s32 var_2;
    s32 var_4;
    s32 var_6;
    s32 var_8_2;
    s32 var_9;
    u8 var_12;
    u8 var_13;
    u8 var_4_2;
    u8 var_6_2;
    u8 var_8;
    void *temp_11;
    void *temp_11_2;
    void *temp_11_3;
    void *temp_14;
    void *temp_14_2;
    void *var_11;
    void *var_14;
    void *var_15;
    void *var_23;
    void *var_5;

    sp4 = arg4;
    sp0 = arg0;
    sp18 = arg6 - 2;
    sp14 = arg5 - 2;
    spC = ((arg5 - arg3) - 1) << 0xA;
    sp10 = ((arg6 - arg4) - 1) << 0xA;
    sp8 = arg0 * 3;
    var_5 = arg_sp8;
    if (arg_sp10 == 0) {
        var_19 = arg_sp0;
        var_16 = arg_sp0 - 1;
        var_10 = arg7;
        var_9 = arg7 - 1;
        var_20 = var_10 * 4;
        sp1C = 4;
    } else if (arg_sp10 == 0x5A) {
        var_19 = arg7;
        var_9 = arg_sp0 - 1;
        var_10 = arg_sp0;
        sp1C = var_19 * -4;
        var_16 = arg7 - 1;
        var_20 = 4;
        var_5 += var_19 * var_9 * 4;
    } else {
        var_16 = arg7 - 1;
        if (arg_sp10 == 0xB4) {
            var_10 = arg7;
            var_19 = arg_sp0;
            var_20 = var_10 * -4;
            var_9 = arg7 - 1;
            var_16 = arg_sp0 - 1;
            sp1C = -4;
            var_5 = (var_5 + (var_10 * var_19 * 4)) - 4;
        } else {
            var_19 = arg7;
            var_10 = arg_sp0;
            var_5 += var_16 * 4;
            var_9 = arg_sp0 - 1;
            var_20 = -4;
            sp1C = var_19 * 4;
        }
    }
    var_6 = 0;
    var_4 = 0;
    if (var_19 > 0) {
        do {
            if (arg_sp20 != 0) {
                var_2 = sp4 + var_4;
            } else {
                temp_2 = sp4 + ((s32) (var_6 / var_16) >> 0xA);
                var_2 = (sp18 < temp_2) ? sp18 : temp_2;
            }
            var_18 = 0;
            var_15 = var_5;
            var_24 = 0;
            temp_25 = sp0 * var_2;
            if (var_10 > 0) {
                var_23 = var_5 + var_20;
                var_21 = var_4 + 1;
                var_22 = var_6 + sp10;
                do {
                    if (arg_sp18 != 0) {
                        temp_2_2 = arg3 + var_24;
                        if (arg_sp20 != 0) {
                            temp_2_3 = temp_25 + temp_2_2;
                            temp_11 = arg2 + temp_2_3 + (temp_2_3 * 2);
                            var_8 = M2C_FIELD(temp_11, u8 *, 2);
                            var_13 = M2C_FIELD(temp_11, u8 *, 0);
                            var_12 = M2C_FIELD(temp_11, u8 *, 1);
                        } else {
                            temp_2_4 = temp_25 + temp_2_2;
                            var_11 = arg2 + temp_2_4 + (temp_2_4 * 2);
                            var_14 = var_11 + sp8;
                            var_6_2 = M2C_FIELD(var_11, u8 *, 0);
                            var_8_2 = M2C_FIELD(var_11, u8 *, 2) + M2C_FIELD(var_14, u8 *, 2);
                            var_4_2 = M2C_FIELD(var_14, u8 *, 0);
                            goto block_19;
                        }
                    } else {
                        temp_2_5 = arg3 + ((s32) (var_18 / var_9) >> 0xA);
                        temp_2_6 = (sp14 < temp_2_5) ? sp14 : temp_2_5;
                        if (arg_sp20 != 0) {
                            temp_2_7 = temp_25 + temp_2_6;
                            var_11 = arg2 + temp_2_7 + (temp_2_7 * 2);
                            var_14 = var_11 + 3;
                            var_6_2 = M2C_FIELD(var_11, u8 *, 0);
                            var_8_2 = M2C_FIELD(var_11, u8 *, 2) + M2C_FIELD(var_14, u8 *, 2);
                            var_4_2 = M2C_FIELD(var_11, u8 *, 3);
block_19:
                            var_8 = (u8) (var_8_2 >> 1);
                            var_13 = (u8) ((s32) (var_6_2 + var_4_2) >> 1);
                            var_12 = (u8) ((s32) (M2C_FIELD(var_11, u8 *, 1) + M2C_FIELD(var_14, u8 *, 1)) >> 1);
                        } else {
                            temp_2_8 = temp_25 + temp_2_6;
                            temp_11_2 = arg2 + temp_2_8 + (temp_2_8 * 2);
                            temp_14 = temp_11_2 + 3;
                            temp_11_3 = temp_11_2 + sp8;
                            temp_14_2 = temp_11_3 + 3;
                            var_8 = (u8) ((s32) (M2C_FIELD(temp_11_2, u8 *, 2) + M2C_FIELD(temp_14, u8 *, 2) + (M2C_FIELD(temp_11_3, u8 *, 2) + M2C_FIELD(temp_14_2, u8 *, 2))) >> 2);
                            var_13 = (u8) ((s32) (M2C_FIELD(temp_11_2, u8 *, 0) + M2C_FIELD(temp_11_2, u8 *, 3) + (M2C_FIELD(temp_11_3, u8 *, 0) + M2C_FIELD(temp_11_3, u8 *, 3))) >> 2);
                            var_12 = (u8) ((s32) (M2C_FIELD(temp_11_2, u8 *, 1) + M2C_FIELD(temp_14, u8 *, 1) + (M2C_FIELD(temp_11_3, u8 *, 1) + M2C_FIELD(temp_14_2, u8 *, 1))) >> 2);
                        }
                    }
                    M2C_FIELD(var_15, u8 *, 0) = var_13;
                    M2C_FIELD(var_15, u8 *, 1) = var_12;
                    var_24 += 1;
                    M2C_FIELD(var_15, u8 *, 2) = var_8;
                    M2C_FIELD(var_15, s8 *, 3) = 0xFF;
                    var_18 += spC;
                    var_15 += sp1C;
                } while (var_24 < var_10);
            } else {
                var_23 = var_5 + var_20;
                var_21 = var_4 + 1;
                var_22 = var_6 + sp10;
            }
            var_4 = var_21;
            var_5 = var_23;
            var_6 = var_22;
        } while (var_4 < var_19);
    }
}
