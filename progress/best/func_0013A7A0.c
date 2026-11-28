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

void func_0013A7A0(s32 arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, void *arg_sp8, s32 arg_sp10) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_30;
    s32 temp_lo;
    s32 var_15;
    s32 var_16;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_24;
    s32 var_25;
    s32 var_4;
    s32 var_6;
    void *temp_13;
    void *temp_13_2;
    void *temp_2_4;
    void *temp_2_5;
    void *var_14;
    void *var_22;
    void *var_5;

    sp8 = arg3;
    temp_30 = arg5 - 2;
    spC = arg4;
    sp0 = arg0;
    sp1C = arg6 - 2;
    sp14 = ((arg5 - arg3) - 1) << 0xA;
    sp18 = ((arg6 - arg4) - 1) << 0xA;
    sp10 = arg0 * 3;
    sp4 = arg2;
    var_5 = arg_sp8;
    if (arg_sp10 == 0) {
        var_17 = arg7;
        var_18 = arg_sp0;
        var_24 = arg7 - 1;
        var_16 = arg_sp0 - 1;
        var_19 = var_17 * 4;
        sp20 = 4;
    } else if (arg_sp10 == 0x5A) {
        var_18 = arg7;
        var_24 = arg_sp0 - 1;
        var_17 = arg_sp0;
        sp20 = var_18 * -4;
        var_16 = arg7 - 1;
        var_19 = 4;
        var_5 += var_18 * var_24 * 4;
    } else {
        var_18 = arg7;
        if (arg_sp10 == 0xB4) {
            var_17 = arg7;
            var_18 = arg_sp0;
            var_16 = arg_sp0 - 1;
            var_19 = var_17 * -4;
            var_24 = arg7 - 1;
            sp20 = -4;
            var_5 = (var_5 + (var_17 * var_18 * 4)) - 4;
        } else {
            var_16 = arg7 - 1;
            sp20 = var_18 * 4;
            var_17 = arg_sp0;
            var_5 += var_16 * 4;
            var_24 = arg_sp0 - 1;
            var_19 = -4;
        }
    }
    var_6 = 0;
    var_4 = 0;
    if (var_18 > 0) {
        do {
            var_25 = 0;
            var_14 = var_5;
            var_15 = 0;
            temp_2 = spC + ((s32) (var_6 / var_16) >> 0xA);
            if (var_17 > 0) {
                var_22 = var_5 + var_19;
                var_20 = var_4 + 1;
                var_21 = var_6 + sp18;
                do {
                    temp_lo = var_25 / var_24;
                    var_15 += 1;
                    var_25 += sp14;
                    temp_2_2 = sp8 + (temp_lo >> 0xA);
                    temp_2_3 = (sp0 * ((sp1C < temp_2) ? sp1C : temp_2)) + ((temp_30 < temp_2_2) ? temp_30 : temp_2_2);
                    temp_2_4 = sp4 + temp_2_3 + (temp_2_3 * 2);
                    temp_13 = temp_2_4 + 3;
                    temp_2_5 = temp_2_4 + sp10;
                    temp_13_2 = temp_2_5 + 3;
                    M2C_FIELD(var_14, s8 *, 2) = (s8) ((s32) (M2C_FIELD(temp_2_4, u8 *, 2) + M2C_FIELD(temp_13, u8 *, 2) + (M2C_FIELD(temp_2_5, u8 *, 2) + M2C_FIELD(temp_13_2, u8 *, 2))) >> 2);
                    M2C_FIELD(var_14, s8 *, 1) = (s8) ((s32) (M2C_FIELD(temp_2_4, u8 *, 1) + M2C_FIELD(temp_13, u8 *, 1) + (M2C_FIELD(temp_2_5, u8 *, 1) + M2C_FIELD(temp_13_2, u8 *, 1))) >> 2);
                    M2C_FIELD(var_14, s8 *, 3) = 0xFF;
                    M2C_FIELD(var_14, s8 *, 0) = (s8) ((s32) (M2C_FIELD(temp_2_4, u8 *, 0) + M2C_FIELD(temp_2_4, u8 *, 3) + (M2C_FIELD(temp_2_5, u8 *, 0) + M2C_FIELD(temp_2_5, u8 *, 3))) >> 2);
                    var_14 += sp20;
                } while (var_15 < var_17);
            } else {
                var_22 = var_5 + var_19;
                var_20 = var_4 + 1;
                var_21 = var_6 + sp18;
            }
            var_4 = var_20;
            var_5 = var_22;
            var_6 = var_21;
        } while (var_4 < var_18);
    }
}
