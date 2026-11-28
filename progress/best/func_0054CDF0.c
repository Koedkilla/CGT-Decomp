/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_0054CB10();                            /* extern */
M2C_UNK func_0054CDA0(s32);                         /* extern */
M2C_UNK func_0054CDD0(s32);                         /* extern */
M2C_UNK func_0054CDD8(s32);                         /* extern */
M2C_UNK func_0054CDE0(s32);                         /* extern */
M2C_UNK func_0054CDE8(s32);                         /* extern */

s32 func_0054CDF0(s32 arg0) {
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_16_4;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_17_4;
    s32 var_3;
    s32 var_3_2;

    var_17 = 0x3F;
    func_0054CB10();
    var_16 = arg0 + 0x140;
    func_0054CDA0(arg0 + 0xD0);
    do {
        var_17 -= 1;
        func_0054CDD0(var_16);
        var_16 += 0x30;
    } while (var_17 != -1);
    var_16_2 = arg0 + 0xD40;
    var_17_2 = 0x13;
    do {
        var_17_2 -= 1;
        func_0054CDD8(var_16_2);
        var_16_2 += 0xC0;
    } while (var_17_2 != -1);
    var_16_3 = arg0 + 0x1C40;
    var_17_3 = 0x1D;
    do {
        var_17_3 -= 1;
        func_0054CDE0(var_16_3);
        var_16_3 += 0x40;
    } while (var_17_3 != -1);
    var_16_4 = arg0 + 0x23C0;
    var_17_4 = 1;
    do {
        var_17_4 -= 1;
        func_0054CDE8(var_16_4);
        var_16_4 += 0x20;
    } while (var_17_4 != -1);
    var_3 = 0x3E;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_3_2 = 0x3E;
loop_11:
    if (var_3_2 != -1) {
        var_3_2 -= 1;
        goto loop_11;
    }
    return arg0;
}
