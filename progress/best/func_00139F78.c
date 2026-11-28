/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

void func_00139F78(s32 arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, void *arg_sp8, s32 arg_sp10) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    void *sp38;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_23;
    s32 var_24;
    s32 var_25;
    s32 var_2;
    s32 var_30;
    s32 var_5;
    s32 var_5_2;
    s32 var_6;
    s32 var_8;
    void *temp_15;
    void *temp_15_2;
    void *temp_2_4;
    void *temp_2_5;
    void *var_16;
    void *var_7;

    sp8 = arg3;
    spC = arg4;
    sp0 = arg0;
    sp20 = arg6 - 2;
    sp1C = arg5 - 2;
    sp14 = ((arg5 - arg3) - 1) << 0xA;
    sp18 = ((arg6 - arg4) - 1) << 0xA;
    sp10 = arg0 * 3;
    sp4 = arg2;
    switch (arg_sp10) {                             /* irregular */
    case 0x0:
        var_22 = arg7;
        var_30 = arg_sp0;
        var_23 = arg_sp0 - 1;
        var_7 = arg_sp8;
        var_20 = arg7 - 1;
        sp28 = var_22 * 4;
        sp2C = 4;
        break;
    case 0x5A:
        var_30 = arg7;
        var_20 = arg_sp0 - 1;
        var_22 = arg_sp0;
        sp2C = var_30 * -4;
        var_23 = arg7 - 1;
        sp28 = 4;
        var_2 = var_30 * var_20 * 4;
block_9:
        var_7 = arg_sp8 + var_2;
        break;
    default:
        var_30 = arg7;
        if (arg_sp10 == 0xB4) {
            var_22 = arg7;
            var_30 = arg_sp0;
            var_20 = arg7 - 1;
            sp28 = var_22 * -4;
            var_23 = arg_sp0 - 1;
            sp2C = -4;
            var_7 = (arg_sp8 + (var_22 * var_30 * 4)) - 4;
        } else {
            var_22 = arg_sp0;
            var_20 = arg_sp0 - 1;
            var_23 = arg7 - 1;
            var_2 = var_23 * 4;
            sp28 = -4;
            sp2C = var_30 * 4;
            goto block_9;
        }
        break;
    }
    var_8 = 0;
    var_6 = 0;
    if (var_30 > 0) {
        do {
            temp_lo = var_8 / var_23;
            temp_2 = temp_lo >> 0xA;
            var_5 = spC + temp_2;
            var_17 = temp_lo - (temp_2 << 0xA);
            var_18 = 0x400 - var_17;
            if (sp20 < var_5) {
                var_5 = sp20;
                var_17 = 0x400;
                var_18 = 0;
            }
            var_21 = 0;
            var_16 = var_7;
            var_19 = 0;
            sp24 = sp0 * var_5;
            if (var_22 > 0) {
                sp34 = var_6 + 1;
                sp38 = var_7 + sp28;
                sp30 = var_8 + sp18;
                do {
                    temp_lo_2 = var_21 / var_20;
                    temp_2_2 = temp_lo_2 >> 0xA;
                    var_5_2 = sp8 + temp_2_2;
                    var_25 = temp_lo_2 - (temp_2_2 << 0xA);
                    var_24 = 0x400 - var_25;
                    if (sp1C < var_5_2) {
                        var_5_2 = sp1C;
                        var_25 = 0x400;
                        var_24 = 0;
                    }
                    var_19 += 1;
                    temp_2_3 = sp24 + var_5_2;
                    var_21 += sp14;
                    temp_2_4 = sp4 + temp_2_3 + (temp_2_3 * 2);
                    temp_15 = temp_2_4 + 3;
                    temp_2_5 = temp_2_4 + sp10;
                    temp_15_2 = temp_2_5 + 3;
                    M2C_FIELD(var_16, s8 *, 3) = 0xFF;
                    M2C_FIELD(var_16, s8 *, 0) = (s8) ((s32) ((((M2C_FIELD(temp_2_4, u8 *, 0) * var_24) + (M2C_FIELD(temp_2_4, u8 *, 3) * var_25)) * var_18) + (((M2C_FIELD(temp_2_5, u8 *, 0) * var_24) + (M2C_FIELD(temp_2_5, u8 *, 3) * var_25)) * var_17)) >> 0x14);
                    M2C_FIELD(var_16, s8 *, 1) = (s8) ((s32) ((((M2C_FIELD(temp_2_4, u8 *, 1) * var_24) + (M2C_FIELD(temp_15, u8 *, 1) * var_25)) * var_18) + (((M2C_FIELD(temp_2_5, u8 *, 1) * var_24) + (M2C_FIELD(temp_15_2, u8 *, 1) * var_25)) * var_17)) >> 0x14);
                    M2C_FIELD(var_16, s8 *, 2) = (s8) ((s32) ((((M2C_FIELD(temp_2_4, u8 *, 2) * var_24) + (M2C_FIELD(temp_15, u8 *, 2) * var_25)) * var_18) + (((M2C_FIELD(temp_2_5, u8 *, 2) * var_24) + (M2C_FIELD(temp_15_2, u8 *, 2) * var_25)) * var_17)) >> 0x14);
                    var_16 += sp2C;
                } while (var_19 < var_22);
            } else {
                sp34 = var_6 + 1;
                sp38 = var_7 + sp28;
                sp30 = var_8 + sp18;
            }
            var_6 = sp34;
            var_7 = sp38;
            var_8 = sp30;
        } while (var_6 < var_30);
    }
}
