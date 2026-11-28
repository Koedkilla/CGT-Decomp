/* machine draft (m2c), tried by autopilot */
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

s32 func_0019CEC8();                                /* extern */

s32 func_0015B270(s8 *arg0) {
    s32 temp_2;
    s32 var_16;
    s32 var_5;
    s8 *var_4;
    s8 temp_2_2;

    var_16 = 0;
    temp_2 = func_0019CEC8();
    if (temp_2 > 0) {
        var_4 = arg0;
        var_5 = temp_2;
        do {
            temp_2_2 = *var_4;
            var_4 += 1;
            var_5 -= 1;
            var_16 = var_16 + 0xBC8A19 + (temp_2_2 * 0x3039);
        } while (var_5 != 0);
    }
    return var_16;
}
