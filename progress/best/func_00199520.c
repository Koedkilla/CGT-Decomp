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

u32 func_0011C3A0(s32, M2C_UNK, M2C_UNK, s32);      /* extern */
M2C_UNK func_00320F50(s32, s32);                    /* extern */
extern s32 D_0054F570;
extern s32 D_005520AC;
extern M2C_UNK *D_00552E7C;
extern M2C_UNK D_005F1C90;
extern M2C_UNK D_005F1D58;
extern M2C_UNK D_005F1DC8;

void func_00199520(s32 arg0, s32 arg1) {
    M2C_UNK *var_2;
    s32 var_3;
    s32 var_5;
    u32 temp_2;
    u32 temp_5;

    if (arg1 == 1) {
        var_2 = &D_005F1DC8;
    } else {
        var_2 = &D_005F1D58;
    }
    D_00552E7C = var_2;
    temp_2 = func_0011C3A0(D_0054F570, 0, 0, *((arg0 * 4) + &D_005F1C90));
    temp_5 = temp_2 >> 0x10;
    var_3 = 0;
    if (temp_5 == 2) {
        var_3 = temp_2 & 0xFFFF;
    } else if (temp_5 == 1) {
        var_3 = (temp_2 & 0xFFFF) + 0x10;
    }
    if (arg0 == 0x1F) {
        if ((u32) (temp_2 & 0xFFFF) < 6U) {
            var_5 = 0x3A521A4D;
        } else {
            var_5 = 0x58EE1C33;
        }
    } else if (arg0 == 0x20) {
        if ((u32) (temp_2 & 0xFFFF) < 6U) {
            var_5 = 0x3A521A4D;
        } else {
            var_5 = 0x58EE1C33;
        }
    } else {
        var_5 = *((var_3 * 4) + D_00552E7C);
    }
    func_00320F50(D_005520AC, var_5);
}
