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

M2C_UNK func_004E9568(void *, void *, void *, s32, u32, s64, u64, s32); /* extern */

s32 func_004E9738(void *arg0, void *arg1, u32 arg4) {
    s32 temp_2;
    s32 temp_2_10;
    s32 temp_2_12;
    s32 temp_2_13;
    s32 temp_2_15;
    s32 temp_2_16;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_9;
    s32 temp_3;
    s32 temp_3_10;
    s32 temp_3_11;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 temp_3_7;
    s32 temp_3_8;
    s32 temp_3_9;
    s32 temp_7;
    s32 temp_7_3;
    s32 temp_7_4;
    s32 var_11;
    s32 var_14;
    s64 temp_5_12;
    s64 temp_5_15;
    s64 temp_5_18;
    s64 temp_5_21;
    s64 temp_5_24;
    s64 temp_5_27;
    s64 temp_5_6;
    s64 temp_5_9;
    s64 temp_7_2;
    s64 var_9;
    u32 var_15;
    u32 var_8;
    u64 temp_12;
    u64 temp_2_11;
    u64 temp_2_14;
    u64 temp_2_2;
    u64 temp_2_5;
    u64 temp_2_8;
    u64 temp_5_3;
    u64 var_10;
    u64 var_5;
    u64 var_7;
    u8 *temp_3_12;
    u8 *temp_3_13;
    u8 *temp_5;
    u8 *temp_5_10;
    u8 *temp_5_11;
    u8 *temp_5_13;
    u8 *temp_5_14;
    u8 *temp_5_16;
    u8 *temp_5_17;
    u8 *temp_5_19;
    u8 *temp_5_20;
    u8 *temp_5_22;
    u8 *temp_5_23;
    u8 *temp_5_25;
    u8 *temp_5_26;
    u8 *temp_5_28;
    u8 *temp_5_29;
    u8 *temp_5_2;
    u8 *temp_5_4;
    u8 *temp_5_5;
    u8 *temp_5_7;
    u8 *temp_5_8;

    var_8 = arg4;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x18) - 0x22;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) << 0x22);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3;
    if (temp_3 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        do {
            temp_5 = M2C_FIELD(arg0, u8 **, 0x14);
            temp_7 = M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_2 = temp_5 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5 << (0x38 - temp_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_2;
            if ((u32) temp_5_2 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2 = temp_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2;
        } while (temp_2 < 0x39);
    }
    temp_2_2 = M2C_FIELD(arg0, u64 *, 0);
    temp_7_2 = M2C_FIELD(arg0, s64 *, 8) + 0x22;
    temp_5_3 = temp_2_2 >> 0x3D;
    M2C_FIELD(arg0, s64 *, 8) = temp_7_2;
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x18) - 3;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (temp_2_2 * 8);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_2;
    if (temp_3_2 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        var_15 = temp_5_3 >> 2;
        var_14 = temp_5_3 << 0x1E;
        do {
            temp_5_4 = M2C_FIELD(arg0, u8 **, 0x14);
            temp_7_3 = M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_5 = temp_5_4 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_4 << (0x38 - temp_7_3)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_5;
            if ((u32) temp_5_5 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_3 = temp_7_3 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_3;
        } while (temp_2_3 < 0x39);
    } else {
        var_15 = temp_5_3 >> 2;
        var_14 = temp_5_3 << 0x1E;
    }
    temp_5_6 = temp_7_2 + 3;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_6;
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x18) - 1;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) * 2);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_3;
    if (temp_3_3 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        do {
            temp_5_7 = M2C_FIELD(arg0, u8 **, 0x14);
            temp_7_4 = M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_8 = temp_5_7 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_7 << (0x38 - temp_7_4)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_8;
            if ((u32) temp_5_8 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_4 = temp_7_4 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_4;
        } while (temp_2_4 < 0x39);
    }
    temp_2_5 = M2C_FIELD(arg0, u64 *, 0);
    temp_5_9 = temp_5_6 + 1;
    var_7 = temp_2_5 >> 0x31;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_9;
    temp_3_4 = M2C_FIELD(arg0, s32 *, 0x18) - 0xF;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (temp_2_5 << 0xF);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_4;
    if (temp_3_4 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        var_11 = var_7 << 0xF;
        do {
            temp_5_10 = M2C_FIELD(arg0, u8 **, 0x14);
            var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_11 = temp_5_10 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_10 << (0x38 - var_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_11;
            if ((u32) temp_5_11 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_6 = var_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_6;
        } while (temp_2_6 < 0x39);
    } else {
        var_11 = var_7 << 0xF;
    }
    temp_5_12 = temp_5_9 + 0xF;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_12;
    temp_3_5 = M2C_FIELD(arg0, s32 *, 0x18) - 1;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) * 2);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_5;
    if (temp_3_5 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        do {
            temp_5_13 = M2C_FIELD(arg0, u8 **, 0x14);
            var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_14 = temp_5_13 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_13 << (0x38 - var_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_14;
            if ((u32) temp_5_14 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_7 = var_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_7;
        } while (temp_2_7 < 0x39);
    }
    temp_2_8 = M2C_FIELD(arg0, u64 *, 0);
    temp_5_15 = temp_5_12 + 1;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_15;
    temp_3_6 = M2C_FIELD(arg0, s32 *, 0x18) - 0xF;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (temp_2_8 << 0xF);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_6;
    if (temp_3_6 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        do {
            temp_5_16 = M2C_FIELD(arg0, u8 **, 0x14);
            var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_17 = temp_5_16 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_16 << (0x38 - var_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_17;
            if ((u32) temp_5_17 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_9 = var_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_9;
        } while (temp_2_9 < 0x39);
    }
    temp_5_18 = temp_5_15 + 0xF;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_18;
    temp_3_7 = M2C_FIELD(arg0, s32 *, 0x18) - 1;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) * 2);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_7;
    if (temp_3_7 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        do {
            temp_5_19 = M2C_FIELD(arg0, u8 **, 0x14);
            var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_20 = temp_5_19 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_19 << (0x38 - var_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_20;
            if ((u32) temp_5_20 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_10 = var_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_10;
        } while (temp_2_10 < 0x39);
    }
    temp_2_11 = M2C_FIELD(arg0, u64 *, 0);
    temp_5_21 = temp_5_18 + 1;
    var_10 = temp_2_11 >> 0x37;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_21;
    temp_3_8 = M2C_FIELD(arg0, s32 *, 0x18) - 9;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (temp_2_11 << 9);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_8;
    if (temp_3_8 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        do {
            temp_5_22 = M2C_FIELD(arg0, u8 **, 0x14);
            var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_23 = temp_5_22 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_22 << (0x38 - var_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_23;
            if ((u32) temp_5_23 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_12 = var_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_12;
        } while (temp_2_12 < 0x39);
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) var_10;
    temp_5_24 = temp_5_21 + 9;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_24;
    temp_3_9 = M2C_FIELD(arg0, s32 *, 0x18) - 0x1E;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) << 0x1E);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_9;
    if (temp_3_9 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        do {
            temp_5_25 = M2C_FIELD(arg0, u8 **, 0x14);
            var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_26 = temp_5_25 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_25 << (0x38 - var_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_26;
            if ((u32) temp_5_26 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_13 = var_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_13;
        } while (temp_2_13 < 0x39);
    }
    temp_2_14 = M2C_FIELD(arg0, u64 *, 0);
    temp_5_27 = temp_5_24 + 0x1E;
    temp_12 = temp_2_14 >> 0x3D;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_27;
    temp_3_10 = M2C_FIELD(arg0, s32 *, 0x18) - 3;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (temp_2_14 * 8);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_10;
    if (temp_3_10 < 0x39) {
        var_8 = M2C_FIELD(arg0, u32 *, 0x20);
        var_9 = temp_5_27;
        do {
            temp_5_28 = M2C_FIELD(arg0, u8 **, 0x14);
            var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_29 = temp_5_28 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_28 << (0x38 - var_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_29;
            if ((u32) temp_5_29 >= var_8) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_15 = var_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_15;
        } while (temp_2_15 < 0x39);
    } else {
        var_9 = temp_5_27;
    }
    M2C_FIELD(arg0, s64 *, 8) = (s64) (var_9 + 3);
    M2C_FIELD(arg1, s32 *, 4) = (s32) (var_14 | var_11 | (temp_2_8 >> 0x31));
    var_5 = 0;
    M2C_FIELD(arg1, u32 *, 8) = var_15;
    if (temp_12 != 0) {
        var_11 = 0x38;
        do {
            temp_3_11 = M2C_FIELD(arg0, s32 *, 0x18) - 8;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) << 8);
            M2C_FIELD(arg0, s32 *, 0x18) = temp_3_11;
            if (temp_3_11 < 0x39) {
                var_8 = M2C_FIELD(arg0, u32 *, 0x20);
                var_10 = var_5 + 1;
                var_9 = M2C_FIELD(arg0, s64 *, 8);
                do {
                    temp_3_12 = M2C_FIELD(arg0, u8 **, 0x14);
                    var_7 = (u64) M2C_FIELD(arg0, s32 *, 0x18);
                    temp_3_13 = temp_3_12 + 1;
                    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_3_12 << (0x38 - var_7)));
                    M2C_FIELD(arg0, u8 **, 0x14) = temp_3_13;
                    if ((u32) temp_3_13 >= var_8) {
                        M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
                    }
                    temp_2_16 = var_7 + 8;
                    M2C_FIELD(arg0, s32 *, 0x18) = temp_2_16;
                } while (temp_2_16 < 0x39);
            } else {
                var_9 = M2C_FIELD(arg0, s64 *, 8);
                var_10 = var_5 + 1;
            }
            var_5 = var_10;
            M2C_FIELD(arg0, s64 *, 8) = (s64) (var_9 + 8);
        } while (var_5 < temp_12);
    }
    if (((s64) ((s64) M2C_FIELD(arg0, u32 *, 4) << 0x20) >> 0x20) != 0x1BB) {
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = 1;
        func_004E9568(arg0, arg1, arg0, (s32) var_7, var_8, var_9, var_10, var_11);
    }
    return 1;
}
