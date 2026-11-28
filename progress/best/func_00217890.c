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

M2C_UNK func_002F2098(s32);                         /* extern */
M2C_UNK func_002F20E0(s32);                         /* extern */

void func_00217890(void *arg0, s32 arg1) {
    s32 *var_16;
    s32 *var_16_2;
    s32 *var_16_3;
    s32 *var_16_4;
    s32 *var_16_5;
    s32 *var_16_6;
    s32 *var_17;
    s32 *var_17_2;
    s32 temp_4;
    s32 temp_4_10;
    s32 temp_4_11;
    s32 temp_4_12;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 var_18;
    s32 var_18_2;
    s32 var_18_3;
    s32 var_18_4;
    s32 var_18_5;

    var_18 = 0;
    if (arg1 == 1) {
        if (M2C_FIELD(arg0, s32 *, 0xF9C) > 0) {
            var_16 = arg0 + 0xFA0;
            do {
                temp_4 = *var_16;
                if (temp_4 != 0) {
                    func_002F20E0(temp_4);
                }
                var_18 += 1;
                var_16 += 4;
            } while (var_18 < M2C_FIELD(arg0, s32 *, 0xF9C));
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xF84);
        if (temp_4_2 != 0) {
            func_002F20E0(temp_4_2);
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0xF88);
        if (temp_4_3 != 0) {
            func_002F20E0(temp_4_3);
        }
        var_18_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x11B8) > 0) {
            var_16_2 = arg0 + 0x11BC;
            do {
                temp_4_4 = *var_16_2;
                if (temp_4_4 != 0) {
                    func_002F20E0(temp_4_4);
                }
                var_18_2 += 1;
                var_16_2 += 4;
            } while (var_18_2 < M2C_FIELD(arg0, s32 *, 0x11B8));
        }
        var_17 = arg0 + 0x121C;
        var_16_3 = arg0 + 0x1210;
        var_18_3 = 1;
        do {
            temp_4_5 = *var_16_3;
            if (temp_4_5 != 0) {
                func_002F20E0(temp_4_5);
            }
            temp_4_6 = *var_17;
            var_17 += 4;
            if (temp_4_6 != 0) {
                func_002F20E0(temp_4_6);
            }
            var_18_3 -= 1;
            var_16_3 += 4;
        } while (var_18_3 >= 0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF9C) > 0) {
        var_16_4 = arg0 + 0xFA0;
        do {
            temp_4_7 = *var_16_4;
            if (temp_4_7 != 0) {
                func_002F2098(temp_4_7);
            }
            var_18 += 1;
            var_16_4 += 4;
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xF9C));
    }
    temp_4_8 = M2C_FIELD(arg0, s32 *, 0xF84);
    if (temp_4_8 != 0) {
        func_002F2098(temp_4_8);
    }
    temp_4_9 = M2C_FIELD(arg0, s32 *, 0xF88);
    if (temp_4_9 != 0) {
        func_002F2098(temp_4_9);
    }
    var_18_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x11B8) > 0) {
        var_16_5 = arg0 + 0x11BC;
        do {
            temp_4_10 = *var_16_5;
            if (temp_4_10 != 0) {
                func_002F2098(temp_4_10);
            }
            var_18_4 += 1;
            var_16_5 += 4;
        } while (var_18_4 < M2C_FIELD(arg0, s32 *, 0x11B8));
    }
    var_17_2 = arg0 + 0x121C;
    var_16_6 = arg0 + 0x1210;
    var_18_5 = 1;
    do {
        temp_4_11 = *var_16_6;
        if (temp_4_11 != 0) {
            func_002F2098(temp_4_11);
        }
        temp_4_12 = *var_17_2;
        var_17_2 += 4;
        if (temp_4_12 != 0) {
            func_002F2098(temp_4_12);
        }
        var_18_5 -= 1;
        var_16_6 += 4;
    } while (var_18_5 >= 0);
}
