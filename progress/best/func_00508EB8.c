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

void func_00508EB8(void *arg0, s32 arg1) {
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s8 temp_4_19;
    u32 temp_7;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u8 *temp_4_10;
    u8 *temp_4_11;
    u8 *temp_4_12;
    u8 *temp_4_13;
    u8 *temp_4_14;
    u8 *temp_4_15;
    u8 *temp_4_16;
    u8 *temp_4_17;
    u8 *temp_4_18;
    u8 *temp_4_2;
    u8 *temp_4_3;
    u8 *temp_4_4;
    u8 *temp_4_5;
    u8 *temp_4_6;
    u8 *temp_4_7;
    u8 *temp_4_8;
    u8 *temp_4_9;
    u8 *temp_5;
    u8 *temp_5_2;
    u8 *temp_5_3;
    u8 *temp_5_5;
    u8 *var_4;
    u8 *var_4_2;
    u8 *var_4_3;
    u8 *var_4_4;
    u8 *var_5;
    u8 *var_5_3;
    u8 *var_5_4;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_2_3;
    u8 temp_3;
    u8 temp_4;
    void *temp_5_4;
    void *var_5_2;

    temp_4 = M2C_FIELD(arg0, u8 *, 9);
    temp_7 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_4 >= 8U) {
        temp_3 = M2C_FIELD(arg0, u8 *, 8);
        temp_3_2 = temp_3 & 0xFF;
        if (!(temp_3 & 2)) {
            if (temp_3_2 == 0) {
                if (temp_4 == 8) {
                    var_5 = (arg1 + temp_7) - 1;
                    var_6 = 0;
                    var_4 = var_5 + (temp_7 * 2);
                    if (temp_7 != 0) {
                        do {
                            var_6 += 1;
                            *var_4 = *var_5;
                            temp_4_2 = var_4 - 1;
                            *temp_4_2 = *var_5;
                            temp_4_3 = temp_4_2 - 1;
                            temp_2 = *var_5;
                            var_5 -= 1;
                            *temp_4_3 = temp_2;
                            var_4 = temp_4_3 - 1;
                        } while (var_6 < temp_7);
                    }
                } else {
                    var_6_2 = 0;
                    var_5_2 = (arg1 + (temp_7 * 2)) - 1;
                    var_4_2 = var_5_2 + (temp_7 * 4);
                    if (temp_7 != 0) {
                        do {
                            var_6_2 += 1;
                            *var_4_2 = M2C_FIELD(var_5_2, u8 *, 0);
                            temp_4_4 = var_4_2 - 1;
                            *temp_4_4 = M2C_FIELD(var_5_2, u8 *, -1);
                            temp_4_5 = temp_4_4 - 1;
                            *temp_4_5 = M2C_FIELD(var_5_2, u8 *, 0);
                            temp_4_6 = temp_4_5 - 1;
                            *temp_4_6 = M2C_FIELD(var_5_2, u8 *, -1);
                            temp_4_7 = temp_4_6 - 1;
                            temp_5 = var_5_2 - 1;
                            *temp_4_7 = M2C_FIELD(var_5_2, u8 *, 0);
                            temp_4_8 = temp_4_7 - 1;
                            temp_2_2 = *temp_5;
                            var_5_2 = temp_5 - 1;
                            *temp_4_8 = temp_2_2;
                            var_4_2 = temp_4_8 - 1;
                        } while (var_6_2 < temp_7);
                    }
                }
            } else if (temp_3_2 == 4) {
                temp_3_3 = temp_7 * 4;
                if (temp_4 == 8) {
                    temp_3_4 = temp_7 * 2;
                    var_6_3 = 0;
                    var_5_3 = (arg1 + temp_3_4) - 1;
                    var_4_3 = var_5_3 + temp_3_4;
                    if (temp_7 != 0) {
                        do {
                            var_6_3 += 1;
                            temp_5_2 = var_5_3 - 1;
                            *var_4_3 = *var_5_3;
                            temp_4_9 = var_4_3 - 1;
                            *temp_4_9 = *temp_5_2;
                            temp_4_10 = temp_4_9 - 1;
                            *temp_4_10 = *temp_5_2;
                            temp_4_11 = temp_4_10 - 1;
                            var_5_3 = temp_5_2 - 1;
                            *temp_4_11 = *temp_5_2;
                            var_4_3 = temp_4_11 - 1;
                        } while (var_6_3 < temp_7);
                    }
                } else {
                    var_6_4 = 0;
                    var_5_4 = (arg1 + temp_3_3) - 1;
                    var_4_4 = var_5_4 + temp_3_3;
                    if (temp_7 != 0) {
                        do {
                            var_6_4 += 1;
                            temp_5_3 = var_5_4 - 1;
                            *var_4_4 = *var_5_4;
                            temp_4_12 = var_4_4 - 1;
                            temp_5_4 = temp_5_3 - 1;
                            *temp_4_12 = *temp_5_3;
                            temp_4_13 = temp_4_12 - 1;
                            *temp_4_13 = M2C_FIELD(temp_5_4, u8 *, 0);
                            temp_4_14 = temp_4_13 - 1;
                            *temp_4_14 = M2C_FIELD(temp_5_4, u8 *, -1);
                            temp_4_15 = temp_4_14 - 1;
                            *temp_4_15 = M2C_FIELD(temp_5_4, u8 *, 0);
                            temp_4_16 = temp_4_15 - 1;
                            *temp_4_16 = M2C_FIELD(temp_5_4, u8 *, -1);
                            temp_4_17 = temp_4_16 - 1;
                            temp_5_5 = temp_5_4 - 1;
                            *temp_4_17 = M2C_FIELD(temp_5_4, u8 *, 0);
                            temp_4_18 = temp_4_17 - 1;
                            var_5_4 = temp_5_5 - 1;
                            *temp_4_18 = *temp_5_5;
                            var_4_4 = temp_4_18 - 1;
                        } while (var_6_4 < temp_7);
                    }
                }
            }
            temp_2_3 = M2C_FIELD(arg0, u8 *, 0xA) + 2;
            temp_4_19 = temp_2_3 * M2C_FIELD(arg0, u8 *, 9);
            M2C_FIELD(arg0, u8 *, 0xA) = temp_2_3;
            M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) | 2);
            M2C_FIELD(arg0, s8 *, 0xB) = temp_4_19;
            M2C_FIELD(arg0, u32 *, 4) = (u32) ((u32) ((temp_7 * (temp_4_19 & 0xFF)) + 7) >> 3);
        }
    }
}
