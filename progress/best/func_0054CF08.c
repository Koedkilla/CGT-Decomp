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

M2C_UNK func_0054CDF0(s32);                         /* extern */

s32 func_0054CF08(s32 arg0) {
    s32 var_16;
    s32 var_17;
    s32 var_3;

    var_3 = 0x12;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_16 = arg0 + 0x150;
    var_17 = 3;
    do {
        var_17 -= 1;
        func_0054CDF0(var_16);
        var_16 += 0x2C00;
    } while (var_17 != -1);
    return arg0;
}
