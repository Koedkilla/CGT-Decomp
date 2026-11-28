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

M2C_UNK func_002F09F0(s32, s32);                    /* extern */
M2C_UNK func_002F0A00(s32, s32);                    /* extern */

void func_00224878(void *arg0) {
    s32 *var_16;
    s32 *var_16_2;
    s32 *var_16_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 var_18;
    s32 var_18_2;
    s32 var_18_3;
    s32 var_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xF84);
    if (temp_4 != 0) {
        func_002F0A00(temp_4, M2C_FIELD(arg0, s32 *, 0x2C));
        func_002F09F0(M2C_FIELD(arg0, s32 *, 0xF84), M2C_FIELD(arg0, s32 *, 0x2C));
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0xF88);
    if (temp_4_2 != 0) {
        func_002F0A00(temp_4_2, M2C_FIELD(arg0, s32 *, 0x2C));
        func_002F09F0(M2C_FIELD(arg0, s32 *, 0xF88), M2C_FIELD(arg0, s32 *, 0x2C));
    }
    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xFA0) != 0) {
        var_16 = arg0 + 0xFA0;
loop_6:
        var_18 += 1;
        func_002F0A00(*var_16, M2C_FIELD(arg0, s32 *, 0x2C));
        temp_4_3 = *var_16;
        var_16 += 4;
        func_002F09F0(temp_4_3, M2C_FIELD(arg0, s32 *, 0x2C));
        if (var_18 < 0x16) {
            if (*var_16 != 0) {
                goto loop_6;
            }
        }
    }
    var_18_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1210) != 0) {
        var_16_2 = arg0 + 0x1210;
loop_10:
        func_002F0A00(M2C_FIELD(var_16_2, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x2C));
        func_002F09F0(M2C_FIELD(var_16_2, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x2C));
        temp_4_4 = M2C_FIELD(var_16_2, s32 *, 0xC);
        if (temp_4_4 != 0) {
            func_002F0A00(temp_4_4, M2C_FIELD(arg0, s32 *, 0x2C));
            func_002F09F0(M2C_FIELD(var_16_2, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x2C));
        }
        var_18_2 += 1;
        var_16_2 += 4;
        if ((var_18_2 < 2) && (*var_16_2 != 0)) {
            goto loop_10;
        }
    }
    var_18_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x11B8) > 0) {
        var_16_3 = arg0 + 0x11BC;
        var_4 = M2C_FIELD(arg0, s32 *, 0x11BC);
loop_16:
        var_18_3 += 1;
        func_002F0A00(var_4, M2C_FIELD(arg0, s32 *, 0x2C));
        temp_4_5 = *var_16_3;
        var_16_3 += 4;
        func_002F09F0(temp_4_5, M2C_FIELD(arg0, s32 *, 0x2C));
        if (var_18_3 < M2C_FIELD(arg0, s32 *, 0x11B8)) {
            var_4 = *var_16_3;
            goto loop_16;
        }
    }
}
