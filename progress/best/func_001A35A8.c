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

s64 func_001A2F90(s32, s64);                        /* extern */
s64 func_001B3FB0(s32);                             /* extern */
s64 ovl_netgui_a_func_001B3978(s64, s64);           /* extern */
s64 ovl_netgui_a_func_001B3A38(s64, s64);           /* extern */
extern M2C_UNK func_0037ECA8;

s64 func_001A35A8(s64 arg0) {
    s32 var_18;
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_17;
    s64 temp_18_2;
    s64 temp_2;
    s64 temp_5;
    s64 var_16;
    s64 var_17;
    s64 var_4;
    s64 var_5;
    u32 temp_18;
    u32 temp_4;

    var_17 = arg0;
    var_16 = var_17 >> 0x20;
    var_18 = 0;
    if (var_16 <= 0xFFFFF) {
        if (((var_16 & 0x7FFFFFFF) | ((s64) (var_17 << 0x20) >> 0x20)) == 0) {
            return M2C_FIELD(&func_0037ECA8, s64 *, 0x48);
        }
        if (var_16 < 0) {
            return 0;
        }
        var_18 = -0x36;
        temp_2 = ovl_netgui_a_func_001B3A38(var_17, 0x86A0 << 0x2F);
        var_17 = temp_2;
        var_16 = temp_2 >> 0x20;
        goto block_7;
    }
block_7:
    if (var_16 > 0x7FEFFFFF) {
        var_4 = var_17;
        var_5 = var_4;
    } else {
        temp_18 = var_18 - 0x3FF + (var_16 >> 0x14);
        temp_4 = temp_18 >> 0x1F;
        temp_5 = ((var_16 & 0xFFFFF) | ((0x3FF - temp_4) << 0x14)) << 0x20;
        temp_18_2 = func_001B3FB0(temp_18 + temp_4);
        temp_17 = func_001A2F90((var_17 & (-1U >> 0x20)) | temp_5, temp_5);
        temp_16 = ovl_netgui_a_func_001B3A38(temp_18_2, (((((0xF567 << 0x10) | 0xFBCC) << 0x11) | 0x8F89) << 0xD) | 0xB36);
        temp_16_2 = ovl_netgui_a_func_001B3978(temp_16, ovl_netgui_a_func_001B3A38(temp_17, (((((0xFF6F << 0x12) | 0xB7B1) << 0x11) | 0xA4DC) << 0xB) | 0x50E));
        var_4 = temp_16_2;
        var_5 = ovl_netgui_a_func_001B3A38(temp_18_2, ((((0xFF4D << 0x13) | 0x826A) << 0x13) | 0x9F60) << 8);
    }
    return ovl_netgui_a_func_001B3978(var_4, var_5);
}
