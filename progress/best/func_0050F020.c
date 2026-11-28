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

void func_0050F020(void *arg1, u8 *arg2, u8 *arg3, u32 arg4) {
    s32 temp_2;
    s32 temp_2_4;
    s32 temp_3_4;
    s32 temp_4_2;
    s32 temp_9;
    s32 temp_9_2;
    s32 var_11;
    s32 var_3;
    s32 var_7_2;
    s32 var_9;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 temp_5_4;
    u32 var_8_2;
    u32 var_8_3;
    u32 var_8_4;
    u32 var_8_5;
    u32 var_8_6;
    u8 *var_10;
    u8 *var_13;
    u8 *var_15;
    u8 *var_6;
    u8 *var_6_2;
    u8 *var_7;
    u8 *var_8;
    u8 temp_10;
    u8 temp_12;
    u8 temp_14;
    u8 temp_2_2;
    u8 temp_2_3;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_4;
    u8 var_4;

    var_6 = arg2;
    var_7 = arg3;
    switch (arg4) {
    case 1:
        var_8 = var_6;
        temp_5 = M2C_FIELD(arg1, u32 *, 4);
        temp_2 = (s32) (M2C_FIELD(arg1, u8 *, 0xB) + 7) >> 3;
        var_7_2 = temp_2;
        var_6_2 = var_6 + temp_2;
        if ((u32) var_7_2 < temp_5) {
            do {
                var_7_2 += 1;
                temp_3 = *var_8;
                var_8 += 1;
                *var_6_2 += temp_3;
                var_6_2 += 1;
            } while ((u32) var_7_2 < temp_5);
            return;
        }
        return;
    case 2:
        temp_5_2 = M2C_FIELD(arg1, u32 *, 4);
        var_8_2 = 0;
        if (temp_5_2 != 0) {
            do {
                var_8_2 += 1;
                temp_3_2 = *var_7;
                var_7 += 1;
                *var_6 += temp_3_2;
                var_6 += 1;
            } while (var_8_2 < temp_5_2);
            return;
        }
        break;
    case 3:
        var_10 = var_6;
        var_8_3 = 0;
        temp_9 = (s32) (M2C_FIELD(arg1, u8 *, 0xB) + 7) >> 3;
        temp_5_3 = M2C_FIELD(arg1, u32 *, 4) - temp_9;
        if (temp_9 != 0) {
            do {
                temp_2_2 = *var_7;
                var_8_3 += 1;
                var_7 += 1;
                *var_6 += temp_2_2 >> 1;
                var_6 += 1;
            } while (var_8_3 < (u32) temp_9);
        }
        var_8_4 = 0;
        if (temp_5_3 != 0) {
            do {
                temp_4 = *var_10;
                var_8_4 += 1;
                temp_2_3 = *var_7;
                var_10 += 1;
                var_7 += 1;
                *var_6 += (s32) (temp_2_3 + temp_4) >> 1;
                var_6 += 1;
            } while (var_8_4 < temp_5_3);
            return;
        }
        break;
    case 4:
        var_15 = var_6;
        var_13 = var_7;
        var_8_5 = 0;
        temp_9_2 = (s32) (M2C_FIELD(arg1, u8 *, 0xB) + 7) >> 3;
        temp_5_4 = M2C_FIELD(arg1, u32 *, 4) - temp_9_2;
        if (temp_9_2 != 0) {
            do {
                var_8_5 += 1;
                temp_3_3 = *var_7;
                var_7 += 1;
                *var_6 += temp_3_3;
                var_6 += 1;
            } while (var_8_5 < (u32) temp_9_2);
        }
        var_8_6 = 0;
        if (temp_5_4 != 0) {
            do {
                temp_10 = *var_13;
                temp_14 = *var_15;
                var_13 += 1;
                temp_12 = *var_7;
                var_15 += 1;
                temp_3_4 = temp_14 - temp_10;
                temp_4_2 = temp_12 - temp_10;
                var_11 = temp_3_4;
                if (temp_3_4 < 0) {
                    var_11 = -var_11;
                }
                temp_2_4 = temp_4_2 + temp_3_4;
                var_9 = temp_4_2;
                if (temp_4_2 < 0) {
                    var_9 = -var_9;
                }
                var_3 = temp_2_4;
                if (temp_2_4 < 0) {
                    var_3 = -var_3;
                }
                var_7 += 1;
                if (var_11 >= var_9) {
                    if (var_3 >= var_9) {
                        var_4 = temp_14;
                    } else {
                        goto block_30;
                    }
                } else {
block_30:
                    var_4 = (var_3 < var_11) ? temp_10 : temp_12;
                }
                var_8_6 += 1;
                *var_6 += var_4;
                var_6 += 1;
            } while (var_8_6 < temp_5_4);
            return;
        }
        break;
    default:
        *var_6 = 0;
        break;
    }
}
