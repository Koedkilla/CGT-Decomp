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

M2C_UNK func_001A8090(void *, u8, u8, u8, u8);      /* extern */
M2C_UNK mevm_0011cee0(s32, s32, s64, M2C_UNK, void *, u32, s32, s32, s32, u32); /* extern */
extern M2C_UNK func_00376D38;

s32 func_00118570(s32 arg0, void *arg1, s64 arg2) {
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_7_2;
    s32 var_16;
    s32 var_2;
    s32 var_30;
    s32 var_3;
    s64 var_20;
    s64 var_22;
    u16 temp_3_2;
    u16 temp_3_3;
    u16 temp_7;
    u64 temp_5;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_4;
    void *var_17;
    void *var_4;

    var_20 = arg2;
    temp_2 = M2C_FIELD(arg1, u8 *, 0x12);
    if (temp_2 == 0) {
        return 1;
    }
    temp_3 = temp_2 & 0x3F;
    if (temp_3 == 1) {
        var_22 = 2;
        var_30 = 2;
    } else {
        var_22 = 0;
        if (temp_3 == 2) {
            var_22 = 1;
            var_30 = 3;
        } else {
            var_30 = 4;
        }
    }
    temp_5 = (((M2C_FIELD(arg1, u64 *, 0x18) & ((((((0xFF87 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | (var_22 << 0x33)) & ((((((0xFF7F << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((((((0xE0FF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & (-1U >> 3)) | (0x8000 << 0x2E);
    M2C_FIELD(arg1, u64 *, 0x18) = temp_5;
    if (var_20 == 0xFFFFFFFF) {
        var_20 = (s64) (((temp_5 >> 0x25) & 0x3FFF) << 0x20) >> 0x20;
    } else {
        M2C_FIELD(arg1, u64 *, 0x18) = (u64) ((temp_5 & ((((((0xFFF8 << 0x1B) | 0xFFFF) << 0x10) | 0xFFFF) << 5) | 0x1F)) | ((var_20 & 0x3FFF) << 0x25));
    }
    temp_2_2 = M2C_FIELD(arg1, u8 *, 0x12);
    temp_4 = M2C_FIELD(arg1, u8 *, 0x13);
    temp_4_2 = (temp_2_2 << 8) | temp_4;
    var_17 = arg1 + M2C_FIELD(arg1, u16 *, 0xC) + M2C_FIELD(arg1, s32 *, 8);
    if (temp_4_2 != 0x4204) {
        if (temp_4_2 < 0x4205) {
            if (temp_4_2 != 0x205) {
                if (temp_4_2 < 0x206) {
                    if (temp_4_2 != 0x105) {
                        if (temp_4_2 < 0x106) {
                            var_4 = &func_00376D38 + 0x110;
                            if (temp_4_2 != 0x104) {
                                goto block_53;
                            }
                            goto block_43;
                        }
                        var_4 = &func_00376D38 + 0x110;
                        if (temp_4_2 != 0x204) {
                            goto block_53;
                        }
                        goto block_43;
                    }
                    goto block_42;
                }
                if (temp_4_2 != 0x305) {
                    if (temp_4_2 < 0x306) {
                        var_4 = &func_00376D38 + 0x110;
                        if (temp_4_2 != 0x304) {
                            goto block_53;
                        }
                        goto block_43;
                    }
                    var_4 = &func_00376D38 + 0x110;
                    if (temp_4_2 != 0x4104) {
                        goto block_53;
                    }
                    goto block_42;
                }
                goto block_42;
            }
            goto block_42;
        }
        if (temp_4_2 <= 0x8205) {
            if (temp_4_2 < 0x8204) {
                if (temp_4_2 != 0x4304) {
                    if (temp_4_2 < 0x4304) {
                        var_4 = &func_00376D38 + 0x110;
                        goto block_53;
                    }
                    if (temp_4_2 > 0x8105) {
                        var_4 = &func_00376D38 + 0x110;
                        goto block_53;
                    }
                    var_2 = 0x8104;
                    goto block_40;
                }
                goto block_42;
            }
            goto block_43;
        }
        if (temp_4_2 > 0x8305) {
            var_4 = &func_00376D38 + 0x110;
            goto block_53;
        }
        var_2 = 0x8304;
block_40:
        var_4 = &func_00376D38 + 0x110;
        if (temp_4_2 >= var_2) {
block_43:
            temp_3_2 = M2C_FIELD(arg1, u16 *, 0xE);
            var_16 = 0;
            if ((temp_3_2 >> 4) != 0) {
                var_3 = var_30 * temp_3_2;
                do {
                    mevm_0011cee0(arg0, var_20 & 0xFFFF, var_22 & 0xFF, 1, var_17, (u32) ((var_3 > -1) ? var_3 : (var_3 + 0xF)) >> 4, (var_16 & 1) * 8, (var_16 >> 1) * 2, 8, 2U);
                    temp_2_3 = M2C_FIELD(arg1, u8 *, 0x12) & 0x3F;
                    if (temp_2_3 == 1) {
                        var_17 += 0x20;
                    } else if (temp_2_3 != 2) {
                        var_17 += 0x40;
                    } else {
                        var_17 += 0x30;
                    }
                    temp_3_3 = M2C_FIELD(arg1, u16 *, 0xE);
                    var_16 += 1;
                    var_3 = var_30 * temp_3_3;
                } while (var_16 < (s32) (temp_3_3 >> 4));
            }
            goto block_54;
        }
block_53:
        func_001A8090(var_4, temp_2_2, temp_4, temp_4, temp_2_2);
        return 1;
    }
block_42:
    temp_7 = M2C_FIELD(arg1, u16 *, 0xE);
    temp_7_2 = var_30 * temp_7;
    mevm_0011cee0(arg0, var_20 & 0xFFFF, var_22, 1, var_17, (u32) ((temp_7_2 > -1) ? temp_7_2 : (temp_7_2 + 0xF)) >> 4, 0, 0, 0x10, temp_7 >> 4);
block_54:
    return 0;
}
