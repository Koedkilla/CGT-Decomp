/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_0028D3C8(s32, s64, s32, s64, u32);         /* extern */
s64 func_0028D670(s32, s32);                        /* extern */
extern M2C_UNK D_0061AB00;

s64 func_004E1B80(s64 arg0, s64 arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_7_2;
    s32 temp_9;
    s32 var_12;
    s32 var_2_2;
    s32 var_2_4;
    s32 var_3_2;
    s32 var_4_2;
    s32 var_5;
    s32 var_6;
    s32 var_7;
    s32 var_7_2;
    s32 var_8_2;
    s32 var_9;
    s64 temp_7;
    s64 var_10;
    s64 var_2;
    s64 var_2_3;
    s64 var_2_5;
    s64 var_4;
    s64 var_8;
    u32 temp_11;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_5;
    u32 var_3;

    var_4 = arg0;
    var_8 = (s64) (var_4 << 0x20) >> 0x20;
    temp_7 = var_4 >> 0x20;
    var_10 = (s64) (arg1 << 0x20) >> 0x20;
    temp_11 = temp_7 & 0x80000000;
    temp_9 = (arg1 >> 0x20) & 0x7FFFFFFF;
    temp_7_2 = temp_7 ^ temp_11;
    if (((temp_9 | var_10) == 0) || (temp_7_2 > 0x7FEFFFFF) || ((u32) (temp_9 | ((u32) (var_10 | -var_10) >> 0x1F)) > 0x7FF00000U)) {
        temp_2 = func_0028D3C8(temp_7_2, var_8, temp_9, var_10, temp_11);
        return func_0028D670(temp_2, temp_2);
    }
    if (temp_9 >= temp_7_2) {
        var_2 = var_4;
        if (temp_7_2 >= temp_9) {
            if ((u32) var_8 >= (u32) var_10) {
                var_3 = temp_11 >> 0x1F;
                if (var_8 != var_10) {
                    goto block_9;
                }
                goto block_66;
            }
            goto block_70;
        }
        /* Duplicate return node #71. Try simplifying control flow for better match */
        return var_2;
    }
block_9:
    if (temp_7_2 > 0xFFFFF) {
        var_5 = (temp_7_2 >> 0x14) - 0x3FF;
    } else {
        var_2_2 = temp_7_2 << 0xB;
        if (temp_7_2 == 0) {
            var_5 = -0x413;
            var_2_3 = var_8;
            if (var_8 > 0) {
                do {
                    var_5 -= 1;
                    var_2_3 *= 2;
                } while (var_2_3 > 0);
            }
        } else {
            var_5 = -0x3FE;
            if (var_2_2 > 0) {
                do {
                    var_5 -= 1;
                    var_2_2 *= 2;
                } while (var_2_2 > 0);
            }
        }
    }
    if (temp_9 > 0xFFFFF) {
        var_3_2 = var_5 < -0x3FE;
        var_4_2 = (temp_9 >> 0x14) - 0x3FF;
    } else {
        var_2_4 = temp_9 << 0xB;
        if (temp_9 == 0) {
            var_4_2 = -0x413;
            var_2_5 = var_10;
            if (var_10 > 0) {
                var_3_2 = var_5 < -0x3FE;
                do {
                    var_4_2 -= 1;
                    var_2_5 *= 2;
                } while (var_2_5 > 0);
            } else {
                goto block_35;
            }
        } else {
            var_4_2 = -0x3FE;
            if (var_2_4 > 0) {
                var_3_2 = var_5 < -0x3FE;
                do {
                    var_4_2 -= 1;
                    var_2_4 *= 2;
                } while (var_2_4 > 0);
            } else {
block_35:
                var_3_2 = var_5 < -0x3FE;
            }
        }
    }
    if (var_3_2 == 0) {
        var_7 = (temp_7_2 & 0xFFFFF) | 0x100000;
    } else {
        temp_6 = -0x3FE - var_5;
        if (temp_6 < 0x20) {
            temp_2_2 = (u32) var_8 >> -temp_6;
            var_8 <<= temp_6;
            var_7 = (temp_7_2 << temp_6) | temp_2_2;
        } else {
            var_7 = var_8 << temp_6;
            var_8 = 0;
        }
    }
    var_12 = var_4_2 < -0x3FE;
    if (var_12 == 0) {
        var_9 = (temp_9 & 0xFFFFF) | 0x100000;
    } else {
        temp_6_2 = -0x3FE - var_4_2;
        if (temp_6_2 < 0x20) {
            temp_2_3 = (u32) var_10 >> -temp_6_2;
            var_10 <<= temp_6_2;
            var_9 = (temp_9 << temp_6_2) | temp_2_3;
        } else {
            var_9 = var_10 << temp_6_2;
            var_10 = 0;
        }
    }
    var_6 = var_5 - var_4_2;
loop_51:
    var_6 -= 1;
    if (var_6 == 0) {
        temp_3 = (var_7 - var_9) - ((u32) var_8 < (u32) var_10);
        if (temp_3 >= 0) {
            var_7 = temp_3;
            var_8 -= var_10;
        }
        var_3 = temp_11 >> 0x1F;
        if ((var_7 | var_8) != 0) {
            if (var_7 <= 0xFFFFF) {
                do {
                    var_7 = (var_7 * 2) + ((u32) var_8 >> 0x1F);
                    var_8 *= 2;
                    var_4_2 -= 1;
                } while (var_7 <= 0xFFFFF);
                var_12 = var_4_2 < -0x3FE;
            }
            if (var_12 == 0) {
                var_4 = (((var_7 + 0xFFF00000) | ((var_4_2 + 0x3FF) << 0x14) | temp_11) << 0x20) | ((u64) (var_8 << 0x20) >> 0x20);
            } else {
                temp_6_3 = -0x3FE - var_4_2;
                if (temp_6_3 < 0x15) {
                    var_8_2 = ((u32) var_8 >> temp_6_3) | (var_7 << -temp_6_3);
                    var_7_2 = var_7 >> temp_6_3;
                } else {
                    if (temp_6_3 < 0x20) {
                        var_8_2 = (var_7 << -temp_6_3) | ((u32) var_8 >> temp_6_3);
                    } else {
                        var_8_2 = var_7 >> temp_6_3;
                    }
                    var_7_2 = (s32) temp_11;
                }
                var_4 = ((var_7_2 | temp_11) << 0x20) | ((u64) ((s64) var_8_2 << 0x20) >> 0x20);
            }
block_70:
            var_2 = var_4;
            return var_2;
        }
        goto block_66;
    }
    temp_3_2 = (var_7 - var_9) - ((u32) var_8 < (u32) var_10);
    temp_5 = var_8 - var_10;
    if (temp_3_2 < 0) {
        var_7 = (var_7 * 2) + ((u32) var_8 >> 0x1F);
        var_8 *= 2;
        goto loop_51;
    }
    if ((temp_3_2 | temp_5) != 0) {
        var_7 = (temp_3_2 * 2) + (temp_5 >> 0x1F);
        var_8 = temp_5 * 2;
        goto loop_51;
    }
    var_3 = temp_11 >> 0x1F;
block_66:
    return *((var_3 * 8) + &D_0061AB00);
}
