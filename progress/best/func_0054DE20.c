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

M2C_UNK func_0054DD20(s32);                         /* extern */
M2C_UNK func_0054DD78(s32);                         /* extern */

s32 func_0054DE20(s32 arg0) {
    s32 var_16;
    s32 var_18;

    var_18 = 0x33;
    var_16 = arg0 + 0x1940;
    func_0054DD20(arg0 + 0x40);
    do {
        var_18 -= 1;
        func_0054DD78(var_16);
        var_16 += 0xDD0;
    } while (var_18 != -1);
    return arg0;
}
