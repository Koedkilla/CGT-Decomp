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

void func_00510190(void *arg0, u8 *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_3;
    s8 var_3;
    u32 temp_9;
    u32 var_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u8 *var_7;
    u8 *var_8;
    u8 temp_2_2;
    u8 temp_2_4;
    u8 temp_2_5;
    u8 temp_2_6;
    u8 temp_3;
    u8 temp_3_2;
    u8 var_3_2;
    void *temp_7;
    void *temp_7_10;
    void *temp_7_11;
    void *temp_7_12;
    void *temp_7_13;
    void *temp_7_2;
    void *temp_7_3;
    void *temp_7_4;
    void *temp_7_5;
    void *temp_7_6;
    void *temp_7_7;
    void *temp_7_8;
    void *temp_7_9;
    void *temp_8;
    void *temp_8_10;
    void *temp_8_2;
    void *temp_8_3;
    void *temp_8_4;
    void *temp_8_5;
    void *temp_8_6;
    void *temp_8_7;
    void *temp_8_8;
    void *temp_8_9;
    void *var_7_2;
    void *var_7_3;
    void *var_7_4;
    void *var_8_2;
    void *var_8_3;
    void *var_8_4;

    var_8 = arg1;
    temp_3 = M2C_FIELD(arg0, u8 *, 0xA);
    temp_9 = M2C_FIELD(arg0, u32 *, 0);
    var_7 = var_8;
    if (temp_3 == 4) {
        temp_2 = arg2 & 0x80;
        if (M2C_FIELD(arg0, u8 *, 9) == 8) {
            var_6 = 1;
            if (temp_2 != 0) {
                var_7_2 = arg1 + 4;
                var_8_2 = var_8 + 3;
                if (temp_9 > 1U) {
                    do {
                        var_6 += 1;
                        temp_7 = var_7_2 + 1;
                        M2C_FIELD(var_8_2, u8 *, 0) = (u8) M2C_FIELD(var_7_2, u8 *, 0);
                        temp_8 = var_8_2 + 1;
                        M2C_FIELD(var_8_2, u8 *, 1) = (u8) M2C_FIELD(var_7_2, u8 *, 1);
                        temp_2_2 = M2C_FIELD(temp_7, u8 *, 1);
                        var_7_2 = temp_7 + 1 + 2;
                        M2C_FIELD(temp_8, u8 *, 1) = temp_2_2;
                        var_8_2 = temp_8 + 1 + 1;
                    } while (var_6 < temp_9);
                }
            } else {
                var_6_2 = 0;
                if (temp_9 != 0) {
                    do {
                        temp_7_2 = var_7 + 1;
                        var_6_2 += 1;
                        temp_7_3 = temp_7_2 + 1;
                        M2C_FIELD(var_8, u8 *, 0) = M2C_FIELD(var_7, u8 *, 1);
                        temp_8_2 = var_8 + 1;
                        M2C_FIELD(var_8, u8 *, 1) = (u8) M2C_FIELD(temp_7_2, u8 *, 1);
                        var_7 = temp_7_3 + 1 + 1;
                        M2C_FIELD(temp_8_2, u8 *, 1) = (u8) M2C_FIELD(temp_7_3, u8 *, 1);
                        var_8 = temp_8_2 + 1 + 1;
                    } while (var_6_2 < temp_9);
                }
            }
            var_3 = 0x18;
            var_2 = temp_9 * 3;
        } else {
            var_6_3 = 1;
            if (temp_2 != 0) {
                var_7_3 = var_8 + 8;
                var_8_3 = var_8 + 6;
                if (temp_9 > 1U) {
                    do {
                        var_6_3 += 1;
                        temp_7_4 = var_7_3 + 1;
                        M2C_FIELD(var_8_3, u8 *, 0) = (u8) M2C_FIELD(var_7_3, u8 *, 0);
                        temp_8_3 = var_8_3 + 1;
                        temp_7_5 = temp_7_4 + 1;
                        M2C_FIELD(var_8_3, u8 *, 1) = (u8) M2C_FIELD(var_7_3, u8 *, 1);
                        temp_8_4 = temp_8_3 + 1;
                        temp_7_6 = temp_7_5 + 1;
                        M2C_FIELD(temp_8_3, u8 *, 1) = (u8) M2C_FIELD(temp_7_4, u8 *, 1);
                        temp_8_5 = temp_8_4 + 1;
                        temp_7_7 = temp_7_6 + 1;
                        M2C_FIELD(temp_8_4, u8 *, 1) = (u8) M2C_FIELD(temp_7_5, u8 *, 1);
                        temp_8_6 = temp_8_5 + 1;
                        M2C_FIELD(temp_8_5, u8 *, 1) = (u8) M2C_FIELD(temp_7_6, u8 *, 1);
                        var_7_3 = temp_7_7 + 1 + 3;
                        M2C_FIELD(temp_8_6, u8 *, 1) = (u8) M2C_FIELD(temp_7_7, u8 *, 1);
                        var_8_3 = temp_8_6 + 1 + 1;
                    } while (var_6_3 < temp_9);
                }
            } else {
                var_6_4 = 0;
                if (temp_9 != 0) {
                    do {
                        temp_7_8 = var_7 + 2;
                        var_6_4 += 1;
                        temp_7_9 = temp_7_8 + 1;
                        M2C_FIELD(var_8, u8 *, 0) = M2C_FIELD(var_7, u8 *, 2);
                        temp_8_7 = var_8 + 1;
                        temp_7_10 = temp_7_9 + 1;
                        M2C_FIELD(var_8, u8 *, 1) = (u8) M2C_FIELD(temp_7_8, u8 *, 1);
                        temp_8_8 = temp_8_7 + 1;
                        temp_7_11 = temp_7_10 + 1;
                        M2C_FIELD(temp_8_7, u8 *, 1) = (u8) M2C_FIELD(temp_7_9, u8 *, 1);
                        temp_8_9 = temp_8_8 + 1;
                        temp_7_12 = temp_7_11 + 1;
                        M2C_FIELD(temp_8_8, u8 *, 1) = (u8) M2C_FIELD(temp_7_10, u8 *, 1);
                        temp_8_10 = temp_8_9 + 1;
                        M2C_FIELD(temp_8_9, u8 *, 1) = (u8) M2C_FIELD(temp_7_11, u8 *, 1);
                        var_7 = temp_7_12 + 1 + 1;
                        M2C_FIELD(temp_8_10, u8 *, 1) = (u8) M2C_FIELD(temp_7_12, u8 *, 1);
                        var_8 = temp_8_10 + 1 + 1;
                    } while (var_6_4 < temp_9);
                }
            }
            var_3 = 0x30;
            var_2 = temp_9 * 6;
        }
        M2C_FIELD(arg0, s8 *, 0xB) = var_3;
        M2C_FIELD(arg0, u32 *, 4) = var_2;
        var_3_2 = 3;
        goto block_38;
    }
    if (temp_3 == 2) {
        temp_2_3 = arg2 & 0x80;
        if (M2C_FIELD(arg0, u8 *, 9) == 8) {
            if (temp_2_3 != 0) {
                var_6_5 = 0;
                if (temp_9 != 0) {
                    do {
                        temp_3_2 = *var_7;
                        var_6_5 += 1;
                        var_7 += 2;
                        *var_8 = temp_3_2;
                        var_8 += 1;
                    } while (var_6_5 < temp_9);
                }
            } else {
                var_6_6 = 0;
                if (temp_9 != 0) {
                    do {
                        var_6_6 += 1;
                        temp_2_4 = M2C_FIELD(var_7, u8 *, 1);
                        var_7 = var_7 + 1 + 1;
                        *var_8 = temp_2_4;
                        var_8 += 1;
                    } while (var_6_6 < temp_9);
                }
            }
            M2C_FIELD(arg0, u32 *, 4) = temp_9;
            M2C_FIELD(arg0, s8 *, 0xB) = 8;
        } else {
            var_6_7 = 1;
            if (temp_2_3 != 0) {
                var_7_4 = var_8 + 4;
                var_8_4 = var_8 + 2;
                if (temp_9 > 1U) {
                    do {
                        var_6_7 += 1;
                        M2C_FIELD(var_8_4, u8 *, 0) = (u8) M2C_FIELD(var_7_4, u8 *, 0);
                        temp_2_5 = M2C_FIELD(var_7_4, u8 *, 1);
                        var_7_4 = var_7_4 + 1 + 3;
                        M2C_FIELD(var_8_4, u8 *, 1) = temp_2_5;
                        var_8_4 = var_8_4 + 1 + 1;
                    } while (var_6_7 < temp_9);
                }
            } else {
                var_6_8 = 0;
                if (temp_9 != 0) {
                    do {
                        temp_7_13 = var_7 + 2;
                        var_6_8 += 1;
                        M2C_FIELD(var_8, u8 *, 0) = M2C_FIELD(var_7, u8 *, 2);
                        temp_2_6 = M2C_FIELD(temp_7_13, u8 *, 1);
                        var_7 = temp_7_13 + 1 + 1;
                        M2C_FIELD(var_8, u8 *, 1) = temp_2_6;
                        var_8 = var_8 + 1 + 1;
                    } while (var_6_8 < temp_9);
                }
            }
            M2C_FIELD(arg0, s8 *, 0xB) = 0x10;
            M2C_FIELD(arg0, u32 *, 4) = (u32) (temp_9 * 2);
        }
        var_3_2 = 1;
block_38:
        M2C_FIELD(arg0, u8 *, 0xA) = var_3_2;
        M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) & 0xFB);
    }
}
