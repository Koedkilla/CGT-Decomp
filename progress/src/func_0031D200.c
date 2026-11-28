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

M2C_UNK func_002DB5E0(void *);                      /* extern */
M2C_UNK func_00549B20(void *);                      /* extern */

void *func_0031D200(void *arg0) {
    s32 var_18;
    s32 var_18_2;
    void *var_16;
    void *var_16_2;

    var_16 = arg0;
    var_18 = 0x15;
    do {
        var_18 -= 1;
        func_00549B20(var_16);
        var_16 += 0x90;
    } while (var_18 != -1);
    var_16_2 = arg0 + 0xC70;
    var_18_2 = 0xB;
    do {
        var_18_2 -= 1;
        func_002DB5E0(var_16_2);
        var_16_2 += 0x90;
    } while (var_18_2 != -1);
    M2C_FIELD(arg0, s32 *, 0xC60) = 0;
    M2C_FIELD(arg0, s32 *, 0x1330) = 0;
    return arg0;
}
