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

M2C_UNK func_004798A0(s32, s32);                    /* extern */

void func_00479A88(s32 arg0) {
    s32 *var_4;
    s32 var_16;
    s32 var_2;
    s32 var_5;

    var_16 = 0;
    var_5 = 0;
    do {
        func_004798A0(arg0, var_5);
        var_16 += 1;
        var_5 = var_16;
    } while (var_16 < 0x19C);
    var_4 = arg0 + 0x670;
    var_2 = 0x45;
    do {
        *var_4 = 0;
        var_2 -= 1;
        var_4 += 4;
    } while (var_2 >= 0);
}
