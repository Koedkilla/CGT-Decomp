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

extern s16 D_0057FE80;

void func_0051C3E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u32 arg6, void *arg7) {
    s16 *var_3_4;
    s16 *var_3_5;
    s16 *var_4_4;
    s16 temp_15;
    s16 temp_2_2;
    s16 temp_2_4;
    s16 temp_3;
    s16 temp_3_2;
    s16 temp_4_2;
    s16 temp_5;
    s16 temp_5_3;
    s16 temp_5_4;
    s16 temp_6;
    s16 temp_6_2;
    s16 var_12;
    s16 var_2;
    s16 var_2_2;
    s16 var_2_3;
    s16 var_2_8;
    s32 temp_16;
    s32 temp_24;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_3_5;
    s32 var_10;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_5;
    s32 var_2_7;
    s32 var_3;
    s32 var_3_6;
    s32 var_3_7;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_6;
    s32 var_6_2;
    s64 temp_14;
    u16 *var_3_2;
    u16 temp_2;
    u16 temp_2_7;
    u16 temp_3_3;
    u16 temp_3_4;
    u16 temp_4;
    u16 temp_5_2;
    u16 var_2_4;
    u16 var_2_6;
    u16 var_2_9;
    u32 temp_25;
    void *var_13;
    void *var_3_3;
    void *var_4;

    temp_14 = M2C_FIELD(arg7, s64 *, 0);
    temp_3 = (temp_14 >> 0xF) & 0xFFFF;
    temp_5 = (temp_3 < 0xA) ? (s16) ((((temp_14 >> 0xA) & 0x1F & 0xFFFF) + 0x20) << temp_3) : 0x7C00;
    temp_6 = arg1 + ((s32) (arg2 - arg1) >> 5);
    temp_24 = arg4 & 0x7FFF;
    temp_16 = ((M2C_FIELD(arg7, s8 *, 0x34) ^ 0) != 0) ? (((s32) (temp_5 + (temp_5 >> 1)) >> 1) < temp_24) : 0;
    M2C_FIELD(arg7, s16 *, 8) = temp_6;
    temp_25 = arg6 >> 0x1F;
    if (temp_6 < 0x220) {
        var_2 = 0x220;
        goto block_4;
    }
    if (temp_6 >= 0x1401) {
        var_2 = 0x1400;
block_4:
        M2C_FIELD(arg7, s16 *, 8) = var_2;
    }
    M2C_FIELD(arg7, s64 *, 0) = (s64) (temp_14 + (M2C_FIELD(arg7, s16 *, 8) + ((s64) (0 - temp_14) >> 6)));
    if (temp_16 == 1) {
        M2C_FIELD(arg7, u16 *, 0x10) = 0U;
        var_13 = arg7 + 4;
        M2C_FIELD(arg7, u16 *, 0x12) = 0U;
        M2C_FIELD(arg7, s16 *, 0x14) = 0;
        M2C_FIELD(arg7, s16 *, 0x16) = 0;
        M2C_FIELD(arg7, s16 *, 0x18) = 0;
        M2C_FIELD(arg7, s16 *, 0x1A) = 0;
        M2C_FIELD(arg7, s16 *, 0x1C) = 0;
        M2C_FIELD(arg7, s16 *, 0x1E) = 0;
    } else {
        temp_4 = M2C_FIELD(arg7, u16 *, 0x12);
        temp_3_2 = temp_25 ^ M2C_FIELD(arg7, u16 *, 0x20);
        var_12 = temp_4 - ((s32) (temp_4 << 0x10) >> 0x17);
        if (arg6 != 0) {
            temp_5_2 = M2C_FIELD(arg7, u16 *, 0x10);
            temp_3_3 = ((temp_3_2 ^ 0) != 0) ? temp_5_2 : (u16) -(s32) temp_5_2;
            if ((s16) temp_3_3 >= -0x1FFF) {
                if ((s16) temp_3_3 < 0x2000) {
                    var_2_2 = var_12 + ((s32) (temp_3_3 << 0x10) >> 0x15);
                } else {
                    var_2_2 = var_12 + 0xFF;
                }
            } else {
                var_2_2 = var_12 - 0x100;
            }
            if (temp_25 != M2C_FIELD(arg7, s16 *, 0x22)) {
                if (var_2_2 < -0x2F7F) {
                    var_12 = -0x3000;
                } else {
                    var_2_3 = var_2_2 - 0x80;
                    var_3 = var_2_2 < 0x3080;
                    goto block_28;
                }
            } else {
                var_2_3 = var_2_2 + 0x80;
                if (var_2_2 < -0x307F) {
                    var_12 = -0x3000;
                } else {
                    var_3 = var_2_2 < 0x2F80;
block_28:
                    var_12 = var_2_3;
                    if (var_3 == 0) {
                        var_12 = 0x3000;
                    }
                }
            }
        }
        M2C_FIELD(arg7, u16 *, 0x12) = (u16) var_12;
        temp_2 = M2C_FIELD(arg7, u16 *, 0x10) - ((s32) (M2C_FIELD(arg7, u16 *, 0x10) << 0x10) >> 0x18);
        M2C_FIELD(arg7, u16 *, 0x10) = temp_2;
        if (arg6 != 0) {
            if (temp_3_2 != 0) {
                var_2_4 = temp_2 - 0xC0;
            } else {
                var_2_4 = temp_2 + 0xC0;
            }
            M2C_FIELD(arg7, u16 *, 0x10) = var_2_4;
        }
        temp_5_3 = (s16) M2C_FIELD(arg7, u16 *, 0x10);
        temp_2_2 = 0x3C00 - var_12;
        temp_4_2 = -temp_2_2;
        if (temp_5_3 < temp_4_2) {
            M2C_FIELD(arg7, u16 *, 0x10) = (u16) temp_4_2;
        } else if (temp_2_2 < temp_5_3) {
            M2C_FIELD(arg7, u16 *, 0x10) = (u16) temp_2_2;
        }
        var_13 = arg7 + 4;
        var_4 = arg7 + 0x24;
        var_10 = 0;
        var_6 = 5;
        do {
            temp_3_4 = M2C_FIELD(var_4, u16 *, -0x10);
            if (arg0 == 5) {
                var_2_5 = (s32) (temp_3_4 << 0x10) >> 0x19;
            } else {
                var_2_5 = (s32) M2C_FIELD(var_4, s8 *, -0xF);
            }
            M2C_FIELD(var_4, u16 *, -0x10) = (u16) (temp_3_4 - var_2_5);
            if (temp_24 != 0) {
                temp_3_5 = var_10 + 0x10;
                if ((arg4 ^ M2C_FIELD(var_4, s16 *, 0)) >= 0) {
                    var_3_2 = var_13 + temp_3_5;
                    var_2_6 = *var_3_2 + 0x80;
                } else {
                    var_3_2 = var_13 + temp_3_5;
                    var_2_6 = *var_3_2 - 0x80;
                }
                *var_3_2 = var_2_6;
            }
            var_6 -= 1;
            var_4 += 2;
            var_10 += 2;
        } while (var_6 >= 0);
    }
    var_3_3 = var_13 + 0x2A;
    var_6_2 = 5;
    do {
        var_6_2 -= 1;
        M2C_FIELD(var_3_3, u16 *, 0) = (u16) M2C_FIELD(var_3_3, u16 *, -2);
        var_3_3 -= 2;
    } while (var_6_2 > 0);
    if (temp_24 != 0) {
        var_4_2 = 0;
        var_3_4 = &D_0057FE80;
loop_65:
        var_3_4 += 2;
        if (temp_24 < *var_3_4) {
            var_2_7 = var_4_2 << 0x10;
        } else {
            var_4_2 += 1;
            var_2_7 = var_4_2 << 0x10;
            if (var_4_2 < 0xF) {
                goto loop_65;
            }
        }
        temp_2_3 = var_2_7 >> 0x10;
        temp_2_4 = (temp_2_3 << 6) + ((s32) (temp_24 << 6) >> temp_2_3);
        M2C_FIELD(arg7, s16 *, 0x24) = temp_2_4;
        if (arg4 < 0) {
            var_2_8 = temp_2_4 - 0x400;
            goto block_69;
        }
    } else {
        if (arg4 < 0) {
            var_2_8 = -0x3E0;
        } else {
            var_2_8 = 0x20;
        }
block_69:
        M2C_FIELD(arg7, s16 *, 0x24) = var_2_8;
    }
    M2C_FIELD(arg7, u16 *, 0x32) = (u16) M2C_FIELD(arg7, u16 *, 0x30);
    if (arg5 == 0) {
        var_2_9 = 0x20;
    } else if (arg5 > 0) {
        var_4_3 = 0;
        var_3_5 = &D_0057FE80;
loop_75:
        var_3_5 += 2;
        if (arg5 < *var_3_5) {
            var_2_10 = var_4_3 << 0x10;
        } else {
            var_4_3 += 1;
            var_2_10 = var_4_3 << 0x10;
            if (var_4_3 < 0xF) {
                goto loop_75;
            }
        }
        temp_2_5 = var_2_10 >> 0x10;
        var_2_9 = (temp_2_5 << 6) + ((s32) (arg5 << 6) >> temp_2_5);
    } else {
        var_2_9 = -0x3E0U;
        if (arg5 >= -0x7FFF) {
            var_4_4 = &D_0057FE80 + 2;
            temp_15 = arg5 * -1;
            var_3_6 = 0;
            if (temp_15 >= D_0057FE80) {
loop_80:
                var_3_6 += 1;
                var_2_11 = var_3_6 << 0x10;
                if (var_3_6 < 0xF) {
                    var_4_4 += 2;
                    if (temp_15 < *var_4_4) {
                        goto block_82;
                    }
                    goto loop_80;
                }
            } else {
block_82:
                var_2_11 = var_3_6 << 0x10;
            }
            temp_2_6 = var_2_11 >> 0x10;
            var_2_9 = ((temp_2_6 << 6) + ((s32) (temp_15 << 6) >> temp_2_6)) - 0x400;
        }
    }
    M2C_FIELD(arg7, u16 *, 0x30) = var_2_9;
    temp_2_7 = M2C_FIELD(arg7, u16 *, 0x20);
    M2C_FIELD(arg7, u16 *, 0x20) = (u16) temp_25;
    M2C_FIELD(arg7, s16 *, 0x22) = (s16) temp_2_7;
    if ((temp_16 != 1) && (M2C_ERROR(/* Read from unset register $t0 */) < -0x2E00)) {
        M2C_FIELD(arg7, s8 *, 0x34) = 1;
    } else {
        M2C_FIELD(arg7, s8 *, 0x34) = 0;
    }
    temp_6_2 = (u16) M2C_FIELD(arg7, s16 *, 0xA) + ((s32) (arg3 - M2C_FIELD(arg7, s16 *, 0xA)) >> 5);
    temp_5_4 = (u16) M2C_FIELD(arg7, s16 *, 0xC) + ((s32) ((arg3 * 4) - M2C_FIELD(arg7, s16 *, 0xC)) >> 7);
    M2C_FIELD(arg7, s16 *, 0xA) = temp_6_2;
    M2C_FIELD(arg7, s16 *, 0xC) = temp_5_4;
    if (temp_16 == 1) {
        M2C_FIELD(arg7, s16 *, 0xE) = 0x100;
        return;
    }
    if ((arg1 >= 0x600) && (M2C_FIELD(arg7, s8 *, 0x34) != 1)) {
        var_3_7 = ((s32) (temp_6_2 << 0x10) >> 0xE) - temp_5_4;
        if (var_3_7 < 0) {
            var_3_7 = -var_3_7;
        }
        if (var_3_7 < ((s32) (temp_5_4 << 0x10) >> 0x13)) {
            M2C_FIELD(arg7, s16 *, 0xE) = (s16) ((u16) M2C_FIELD(arg7, s16 *, 0xE) + ((s16) -M2C_FIELD(arg7, s16 *, 0xE) >> 4));
            return;
        }
        goto block_99;
    }
block_99:
    M2C_FIELD(arg7, s16 *, 0xE) = (s16) ((u16) M2C_FIELD(arg7, s16 *, 0xE) + ((s32) (0x200 - M2C_FIELD(arg7, s16 *, 0xE)) >> 4));
}
