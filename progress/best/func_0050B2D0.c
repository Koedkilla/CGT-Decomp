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

void func_0050B2D0(void *arg0, s32 arg1, void *arg2) {
    s32 temp_7;
    s32 temp_7_2;
    s32 var_10;
    s32 var_10_2;
    s32 var_10_3;
    s8 *var_8;
    s8 *var_8_2;
    s8 *var_8_3;
    s8 *var_8_4;
    s8 *var_8_5;
    s8 *var_8_6;
    s8 *var_8_7;
    s8 *var_8_8;
    s8 *var_8_9;
    s8 var_2;
    s8 var_4;
    u16 var_15;
    u16 var_3;
    u32 temp_12;
    u32 temp_2;
    u32 var_11;
    u32 var_11_2;
    u32 var_11_3;
    u32 var_11_4;
    u32 var_11_5;
    u32 var_11_6;
    u32 var_11_7;
    u8 *temp_8;
    u8 *temp_8_10;
    u8 *temp_8_11;
    u8 *temp_8_12;
    u8 *temp_8_2;
    u8 *temp_8_3;
    u8 *temp_8_4;
    u8 *temp_8_5;
    u8 *temp_8_6;
    u8 *temp_8_7;
    u8 *temp_8_8;
    u8 *temp_8_9;
    u8 *temp_9;
    u8 *temp_9_2;
    u8 *temp_9_3;
    u8 *temp_9_4;
    u8 *temp_9_5;
    u8 *temp_9_6;
    u8 *temp_9_7;
    u8 *temp_9_8;
    u8 *var_9;
    u8 *var_9_2;
    u8 *var_9_3;
    u8 *var_9_4;
    u8 temp_2_2;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_3_5;
    void *var_9_5;
    void *var_9_6;
    void *var_9_7;

    temp_3 = M2C_FIELD(arg0, u8 *, 8);
    temp_12 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_3 == 0) {
        var_3 = 0;
        if (arg2 != NULL) {
            var_3 = M2C_FIELD(arg2, u16 *, 8);
        }
        var_15 = var_3;
        if ((u8) M2C_FIELD(arg0, u8 *, 9) < 8U) {
            temp_3_2 = M2C_FIELD(arg0, u8 *, 9);
            switch (temp_3_2) {                     /* irregular */
            case 1:
                var_15 = (var_15 * 0xFF) & 0xFFFF;
                var_9 = arg1 + ((u32) (temp_12 - 1) >> 3);
                var_8 = (arg1 + temp_12) - 1;
                var_10 = ~(temp_12 + 7) & 7;
                var_11 = 0;
                if (temp_12 != 0) {
                    do {
                        if (((s32) *var_9 >> var_10) & 1) {
                            *var_8 = 0xFF;
                        } else {
                            *var_8 = 0;
                        }
                        var_10 += 1;
                        if (var_10 == 7) {
                            var_10 = 0;
                            var_9 -= 1;
                        }
                        var_11 += 1;
                        var_8 -= 1;
                    } while (var_11 < temp_12);
                }
                break;
            case 2:
                var_9_2 = arg1 + ((u32) (temp_12 - 1) >> 2);
                var_8_2 = (arg1 + temp_12) - 1;
                var_15 = (var_15 * 0x55) & 0xFFFF;
                var_10_2 = (~(temp_12 + 3) & 3) * 2;
                var_11_2 = 0;
                if (temp_12 != 0) {
                    do {
                        temp_7 = ((s32) *var_9_2 >> var_10_2) & 3;
                        *var_8_2 = temp_7 | (temp_7 * 4) | (temp_7 * 0x10) | (temp_7 << 6);
                        if (var_10_2 == 6) {
                            var_10_2 = 0;
                            var_9_2 -= 1;
                        } else {
                            var_10_2 += 2;
                        }
                        var_11_2 += 1;
                        var_8_2 -= 1;
                    } while (var_11_2 < temp_12);
                }
                break;
            case 4:
                var_15 = (var_15 * 0x11) & 0xFFFF;
                var_9_3 = arg1 + ((u32) (temp_12 - 1) >> 1);
                var_8_3 = (arg1 + temp_12) - 1;
                var_10_3 = (~(temp_12 + 1) & 1) * 4;
                var_11_3 = 0;
                if (temp_12 != 0) {
                    do {
                        temp_7_2 = ((s32) *var_9_3 >> var_10_3) & 0xF;
                        *var_8_3 = temp_7_2 | (temp_7_2 * 0x10);
                        if (var_10_3 == 4) {
                            var_10_3 = 0;
                            var_9_3 -= 1;
                        } else {
                            var_10_3 = 4;
                        }
                        var_11_3 += 1;
                        var_8_3 -= 1;
                    } while (var_11_3 < temp_12);
                }
                break;
            }
            M2C_FIELD(arg0, u32 *, 4) = temp_12;
            M2C_FIELD(arg0, s8 *, 0xB) = 8;
            M2C_FIELD(arg0, u8 *, 9) = 8U;
        }
        if (arg2 != NULL) {
            temp_3_3 = M2C_FIELD(arg0, u8 *, 9);
            if (temp_3_3 == 8) {
                var_9_4 = (arg1 + temp_12) - 1;
                var_8_4 = (arg1 + (temp_12 * 2)) - 1;
                var_11_4 = 0;
                if (temp_12 != 0) {
                    do {
                        if (*var_9_4 == var_15) {
                            *var_8_4 = 0;
                        } else {
                            *var_8_4 = 0xFF;
                        }
                        temp_8 = var_8_4 - 1;
                        temp_3_4 = *var_9_4;
                        var_11_4 += 1;
                        var_9_4 -= 1;
                        *temp_8 = temp_3_4;
                        var_8_4 = temp_8 - 1;
                    } while (var_11_4 < temp_12);
                }
            } else if (temp_3_3 == 0x10) {
                temp_2 = M2C_FIELD(arg0, u32 *, 4);
                var_11_5 = 0;
                var_9_5 = (arg1 + temp_2) - 1;
                var_8_5 = (arg1 + (temp_2 * 2)) - 1;
                if (temp_12 != 0) {
                    do {
                        if ((M2C_FIELD(var_9_5, u8 *, 0) | (M2C_FIELD(var_9_5, u8 *, -1) << 8)) == var_15) {
                            *var_8_5 = 0;
                            var_8_6 = var_8_5 - 1;
                            *var_8_6 = 0;
                        } else {
                            *var_8_5 = 0xFF;
                            var_8_6 = var_8_5 - 1;
                            *var_8_6 = 0xFF;
                        }
                        temp_8_2 = var_8_6 - 1;
                        var_11_5 += 1;
                        temp_9 = var_9_5 - 1;
                        *temp_8_2 = M2C_FIELD(var_9_5, u8 *, 0);
                        temp_8_3 = temp_8_2 - 1;
                        temp_2_2 = *temp_9;
                        var_9_5 = temp_9 - 1;
                        *temp_8_3 = temp_2_2;
                        var_8_5 = temp_8_3 - 1;
                    } while (var_11_5 < temp_12);
                }
            }
            var_4 = 2;
            M2C_FIELD(arg0, u8 *, 8) = 4U;
            var_2 = M2C_FIELD(arg0, u8 *, 9) * 2;
            goto block_69;
        }
    } else if ((temp_3 == 2) && (arg2 != NULL)) {
        temp_3_5 = M2C_FIELD(arg0, u8 *, 9);
        if (temp_3_5 == 8) {
            var_11_6 = 0;
            var_8_7 = (arg1 + (temp_12 * 4)) - 1;
            var_9_6 = (arg1 + M2C_FIELD(arg0, u32 *, 4)) - 1;
            if (temp_12 != 0) {
                do {
                    if ((M2C_FIELD(var_9_6, u8 *, -2) == M2C_FIELD(arg2, u16 *, 2)) && (M2C_FIELD(var_9_6, u8 *, -1) == M2C_FIELD(arg2, u16 *, 4)) && (M2C_FIELD(var_9_6, u8 *, 0) == M2C_FIELD(arg2, u16 *, 6))) {
                        *var_8_7 = 0;
                    } else {
                        *var_8_7 = 0xFF;
                    }
                    temp_8_4 = var_8_7 - 1;
                    var_11_6 += 1;
                    temp_9_2 = var_9_6 - 1;
                    *temp_8_4 = M2C_FIELD(var_9_6, u8 *, 0);
                    temp_8_5 = temp_8_4 - 1;
                    temp_9_3 = temp_9_2 - 1;
                    *temp_8_5 = *temp_9_2;
                    temp_8_6 = temp_8_5 - 1;
                    var_9_6 = temp_9_3 - 1;
                    *temp_8_6 = *temp_9_3;
                    var_8_7 = temp_8_6 - 1;
                } while (var_11_6 < temp_12);
            }
        } else if (temp_3_5 == 0x10) {
            var_11_7 = 0;
            var_8_8 = (arg1 + (temp_12 * 8)) - 1;
            var_9_7 = (arg1 + M2C_FIELD(arg0, u32 *, 4)) - 1;
            if (temp_12 != 0) {
                do {
                    if (((M2C_FIELD(var_9_7, u8 *, -4) | (M2C_FIELD(var_9_7, u8 *, -5) << 8)) == M2C_FIELD(arg2, u16 *, 2)) && ((M2C_FIELD(var_9_7, u8 *, -2) | (M2C_FIELD(var_9_7, u8 *, -3) << 8)) == M2C_FIELD(arg2, u16 *, 4)) && ((M2C_FIELD(var_9_7, u8 *, 0) | (M2C_FIELD(var_9_7, u8 *, -1) << 8)) == M2C_FIELD(arg2, u16 *, 6))) {
                        *var_8_8 = 0;
                        var_8_9 = var_8_8 - 1;
                        *var_8_9 = 0;
                    } else {
                        *var_8_8 = 0xFF;
                        var_8_9 = var_8_8 - 1;
                        *var_8_9 = 0xFF;
                    }
                    temp_8_7 = var_8_9 - 1;
                    var_11_7 += 1;
                    temp_9_4 = var_9_7 - 1;
                    *temp_8_7 = M2C_FIELD(var_9_7, u8 *, 0);
                    temp_8_8 = temp_8_7 - 1;
                    temp_9_5 = temp_9_4 - 1;
                    *temp_8_8 = *temp_9_4;
                    temp_8_9 = temp_8_8 - 1;
                    temp_9_6 = temp_9_5 - 1;
                    *temp_8_9 = *temp_9_5;
                    temp_8_10 = temp_8_9 - 1;
                    temp_9_7 = temp_9_6 - 1;
                    *temp_8_10 = *temp_9_6;
                    temp_8_11 = temp_8_10 - 1;
                    temp_9_8 = temp_9_7 - 1;
                    *temp_8_11 = *temp_9_7;
                    temp_8_12 = temp_8_11 - 1;
                    var_9_7 = temp_9_8 - 1;
                    *temp_8_12 = *temp_9_8;
                    var_8_8 = temp_8_12 - 1;
                } while (var_11_7 < temp_12);
            }
        }
        var_4 = 4;
        M2C_FIELD(arg0, u8 *, 8) = 6U;
        var_2 = M2C_FIELD(arg0, u8 *, 9) * 4;
block_69:
        M2C_FIELD(arg0, s8 *, 0xA) = var_4;
        M2C_FIELD(arg0, s8 *, 0xB) = var_2;
        M2C_FIELD(arg0, u32 *, 4) = (u32) ((u32) (temp_12 * (var_2 & 0xFF)) >> 3);
    }
}
