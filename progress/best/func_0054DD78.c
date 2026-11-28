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

s32 func_0054DD78(s32 arg0) {
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;

    var_3 = 0x32;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_3_2 = 0x32;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    var_3_3 = 0x32;
    do {
        var_3_3 -= 1;
    } while (var_3_3 != -1);
    var_3_4 = 0x32;
    do {
        var_3_4 -= 1;
    } while (var_3_4 != -1);
    return arg0;
}
