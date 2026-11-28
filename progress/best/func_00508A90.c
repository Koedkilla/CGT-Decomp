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

void func_00508A90(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 var_2;
    s32 var_4_2;
    s8 *temp_6_2;
    s8 *temp_6_4;
    s8 *temp_7;
    s8 *temp_7_22;
    s8 *temp_7_2;
    s8 *temp_7_7;
    s8 *temp_7_8;
    s8 *temp_7_9;
    s8 *var_6_2;
    s8 *var_6_4;
    s8 *var_7_2;
    s8 *var_7_4;
    s8 temp_10;
    s8 temp_6;
    s8 var_2_2;
    s8 var_3;
    s8 var_3_2;
    s8 var_4;
    u32 temp_4;
    u32 var_8;
    u32 var_8_2;
    u32 var_8_3;
    u32 var_8_4;
    u32 var_8_5;
    u32 var_8_6;
    u32 var_8_7;
    u32 var_8_8;
    u8 *temp_5;
    u8 *temp_5_10;
    u8 *temp_5_11;
    u8 *temp_5_12;
    u8 *temp_5_13;
    u8 *temp_5_14;
    u8 *temp_5_15;
    u8 *temp_5_16;
    u8 *temp_5_2;
    u8 *temp_5_3;
    u8 *temp_5_4;
    u8 *temp_5_5;
    u8 *temp_5_6;
    u8 *temp_5_7;
    u8 *temp_5_8;
    u8 *temp_5_9;
    u8 *temp_6_3;
    u8 *temp_6_5;
    u8 *temp_6_6;
    u8 *temp_6_7;
    u8 *temp_6_8;
    u8 *temp_6_9;
    u8 *temp_7_10;
    u8 *temp_7_11;
    u8 *temp_7_12;
    u8 *temp_7_13;
    u8 *temp_7_14;
    u8 *temp_7_16;
    u8 *temp_7_17;
    u8 *temp_7_18;
    u8 *temp_7_19;
    u8 *temp_7_20;
    u8 *temp_7_21;
    u8 *temp_7_3;
    u8 *temp_7_5;
    u8 *temp_7_6;
    u8 *var_5;
    u8 *var_5_2;
    u8 *var_5_3;
    u8 *var_5_4;
    u8 *var_5_5;
    u8 *var_5_6;
    u8 *var_5_7;
    u8 *var_5_8;
    u8 *var_6;
    u8 *var_6_3;
    u8 *var_7;
    u8 *var_7_3;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_3_3;
    void *temp_7_15;
    void *temp_7_4;

    temp_10 = arg2 & 0xFF;
    temp_3 = M2C_FIELD(arg0, u8 *, 8);
    temp_4 = M2C_FIELD(arg0, u32 *, 0);
    temp_6 = (arg2 >> 8) & 0xFF;
    switch (temp_3) {                               /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        temp_3_2 = M2C_FIELD(arg0, u8 *, 9);
        switch (temp_3_2) {                         /* switch 2; irregular */
        case 8:                                     /* switch 2 */
            var_8 = 1;
            if (arg3 & 0x80) {
                var_5 = arg1 + temp_4;
                var_6 = var_5 + temp_4;
                if (temp_4 > 1U) {
                    do {
                        temp_6_2 = var_6 - 1;
                        var_5 -= 1;
                        *temp_6_2 = temp_10;
                        var_8 += 1;
                        var_6 = temp_6_2 - 1;
                        *var_6 = *var_5;
                    } while (var_8 < temp_4);
                }
                var_2 = temp_4 * 2;
                M2C_FIELD(var_6, s8 *, -1) = temp_10;
                var_3 = 2;
                var_4 = 0x10;
            } else {
                var_5_2 = arg1 + temp_4;
                var_8_2 = 0;
                var_6_2 = var_5_2 + temp_4;
                if (temp_4 != 0) {
                    do {
                        var_5_2 -= 1;
                        temp_6_3 = var_6_2 - 1;
                        var_8_2 += 1;
                        *temp_6_3 = *var_5_2;
                        var_6_2 = temp_6_3 - 1;
                        *var_6_2 = temp_10;
                    } while (var_8_2 < temp_4);
                }
                var_2 = temp_4 * 2;
                var_3 = 2;
                var_4 = 0x10;
            }
block_40:
            M2C_FIELD(arg0, s32 *, 4) = var_2;
            M2C_FIELD(arg0, s8 *, 0xA) = var_3;
            M2C_FIELD(arg0, s8 *, 0xB) = var_4;
            return;
        case 16:                                    /* switch 2 */
            var_8_3 = 1;
            if (arg3 & 0x80) {
                var_5_3 = arg1 + temp_4;
                var_7 = var_5_3 + temp_4;
                if (temp_4 > 1U) {
                    do {
                        temp_7 = var_7 - 1;
                        temp_5 = var_5_3 - 1;
                        *temp_7 = temp_6;
                        var_8_3 += 1;
                        temp_7_2 = temp_7 - 1;
                        *temp_7_2 = temp_10;
                        temp_7_3 = temp_7_2 - 1;
                        temp_2 = *temp_5;
                        var_5_3 = temp_5 - 1;
                        *temp_7_3 = temp_2;
                        var_7 = temp_7_3 - 1;
                        *var_7 = *var_5_3;
                    } while (var_8_3 < temp_4);
                }
                temp_7_4 = var_7 - 1;
                var_4_2 = temp_4 * 4;
                M2C_FIELD(temp_7_4, s8 *, -1) = temp_10;
                var_3_2 = 2;
                M2C_FIELD(temp_7_4, s8 *, 0) = temp_6;
                var_2_2 = 0x20;
                M2C_FIELD(arg0, s32 *, 4) = var_4_2;
                M2C_FIELD(arg0, s8 *, 0xA) = var_3_2;
                M2C_FIELD(arg0, s8 *, 0xB) = var_2_2;
                return;
            }
            var_5_4 = arg1 + temp_4;
            var_8_4 = 0;
            var_7_2 = var_5_4 + temp_4;
            if (temp_4 != 0) {
                do {
                    temp_5_2 = var_5_4 - 1;
                    temp_7_5 = var_7_2 - 1;
                    temp_2_2 = *temp_5_2;
                    var_8_4 += 1;
                    var_5_4 = temp_5_2 - 1;
                    *temp_7_5 = temp_2_2;
                    temp_7_6 = temp_7_5 - 1;
                    *temp_7_6 = *var_5_4;
                    temp_7_7 = temp_7_6 - 1;
                    *temp_7_7 = temp_6;
                    var_7_2 = temp_7_7 - 1;
                    *var_7_2 = temp_10;
                } while (var_8_4 < temp_4);
            }
            var_2 = temp_4 * 4;
            var_3 = 2;
            var_4 = 0x20;
            goto block_40;
        }
        break;
    case 2:                                         /* switch 1 */
        temp_3_3 = M2C_FIELD(arg0, u8 *, 9);
        switch (temp_3_3) {                         /* switch 3; irregular */
        case 8:                                     /* switch 3 */
            if (arg3 & 0x80) {
                var_8_5 = 1;
                var_5_5 = arg1 + (temp_4 * 3);
                var_6_3 = var_5_5 + temp_4;
                if (temp_4 > 1U) {
                    do {
                        temp_6_4 = var_6_3 - 1;
                        temp_5_3 = var_5_5 - 1;
                        *temp_6_4 = temp_10;
                        var_8_5 += 1;
                        temp_6_5 = temp_6_4 - 1;
                        temp_5_4 = temp_5_3 - 1;
                        *temp_6_5 = *temp_5_3;
                        temp_6_6 = temp_6_5 - 1;
                        var_5_5 = temp_5_4 - 1;
                        *temp_6_6 = *temp_5_4;
                        var_6_3 = temp_6_6 - 1;
                        *var_6_3 = *var_5_5;
                    } while (var_8_5 < temp_4);
                }
                var_2 = temp_4 * 4;
                M2C_FIELD(var_6_3, s8 *, -1) = temp_10;
                var_3 = 4;
                var_4 = 0x20;
            } else {
                var_8_6 = 0;
                var_5_6 = arg1 + (temp_4 * 3);
                var_6_4 = var_5_6 + temp_4;
                if (temp_4 != 0) {
                    do {
                        temp_5_5 = var_5_6 - 1;
                        temp_6_7 = var_6_4 - 1;
                        var_8_6 += 1;
                        temp_5_6 = temp_5_5 - 1;
                        *temp_6_7 = *temp_5_5;
                        temp_6_8 = temp_6_7 - 1;
                        var_5_6 = temp_5_6 - 1;
                        *temp_6_8 = *temp_5_6;
                        temp_6_9 = temp_6_8 - 1;
                        *temp_6_9 = *var_5_6;
                        var_6_4 = temp_6_9 - 1;
                        *var_6_4 = temp_10;
                    } while (var_8_6 < temp_4);
                }
                var_2 = temp_4 * 4;
                var_3 = 4;
                var_4 = 0x20;
            }
            goto block_40;
        case 16:                                    /* switch 3 */
            if (arg3 & 0x80) {
                var_8_7 = 1;
                var_5_7 = arg1 + (temp_4 * 3);
                var_7_3 = var_5_7 + temp_4;
                if (temp_4 > 1U) {
                    do {
                        temp_7_8 = var_7_3 - 1;
                        temp_5_7 = var_5_7 - 1;
                        *temp_7_8 = temp_6;
                        var_8_7 += 1;
                        temp_7_9 = temp_7_8 - 1;
                        *temp_7_9 = temp_10;
                        temp_7_10 = temp_7_9 - 1;
                        temp_5_8 = temp_5_7 - 1;
                        *temp_7_10 = *temp_5_7;
                        temp_7_11 = temp_7_10 - 1;
                        temp_5_9 = temp_5_8 - 1;
                        *temp_7_11 = *temp_5_8;
                        temp_7_12 = temp_7_11 - 1;
                        temp_5_10 = temp_5_9 - 1;
                        *temp_7_12 = *temp_5_9;
                        temp_7_13 = temp_7_12 - 1;
                        temp_5_11 = temp_5_10 - 1;
                        *temp_7_13 = *temp_5_10;
                        temp_7_14 = temp_7_13 - 1;
                        var_5_7 = temp_5_11 - 1;
                        *temp_7_14 = *temp_5_11;
                        var_7_3 = temp_7_14 - 1;
                        *var_7_3 = *var_5_7;
                    } while (var_8_7 < temp_4);
                }
                temp_7_15 = var_7_3 - 1;
                var_4_2 = temp_4 * 8;
                M2C_FIELD(temp_7_15, s8 *, -1) = temp_10;
                var_3_2 = 4;
                M2C_FIELD(temp_7_15, s8 *, 0) = temp_6;
                var_2_2 = 0x40;
                /* Duplicate return node #15. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 4) = var_4_2;
                M2C_FIELD(arg0, s8 *, 0xA) = var_3_2;
                M2C_FIELD(arg0, s8 *, 0xB) = var_2_2;
                return;
            }
            var_8_8 = 0;
            var_5_8 = arg1 + (temp_4 * 3);
            var_7_4 = var_5_8 + temp_4;
            if (temp_4 != 0) {
                do {
                    temp_5_12 = var_5_8 - 1;
                    temp_7_16 = var_7_4 - 1;
                    var_8_8 += 1;
                    temp_5_13 = temp_5_12 - 1;
                    *temp_7_16 = *temp_5_12;
                    temp_7_17 = temp_7_16 - 1;
                    temp_5_14 = temp_5_13 - 1;
                    *temp_7_17 = *temp_5_13;
                    temp_7_18 = temp_7_17 - 1;
                    temp_5_15 = temp_5_14 - 1;
                    *temp_7_18 = *temp_5_14;
                    temp_7_19 = temp_7_18 - 1;
                    temp_5_16 = temp_5_15 - 1;
                    *temp_7_19 = *temp_5_15;
                    temp_7_20 = temp_7_19 - 1;
                    var_5_8 = temp_5_16 - 1;
                    *temp_7_20 = *temp_5_16;
                    temp_7_21 = temp_7_20 - 1;
                    *temp_7_21 = *var_5_8;
                    temp_7_22 = temp_7_21 - 1;
                    *temp_7_22 = temp_6;
                    var_7_4 = temp_7_22 - 1;
                    *var_7_4 = temp_10;
                } while (var_8_8 < temp_4);
            }
            var_2 = temp_4 * 8;
            var_3 = 4;
            var_4 = 0x40;
            goto block_40;
        }
        break;
    }
}
