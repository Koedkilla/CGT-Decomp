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

s8 *func_004CC5E8(s8 *arg0) {
    s32 var_7;
    s32 var_7_2;
    s32 var_8;
    s8 *var_5;
    s8 temp_3;
    u8 *var_6;

    var_7 = 0;
    if (*arg0 != 0) {
        var_7 = 1;
loop_2:
        if (*(arg0 + var_7) != 0) {
            var_7 += 1;
            goto loop_2;
        }
    }
    var_7_2 = var_7 - 1;
    var_8 = 0;
    if (var_7_2 > 0) {
        var_6 = var_7_2 + arg0;
        var_5 = arg0;
        do {
            var_8 += 1;
            temp_3 = *var_5;
            var_7_2 -= 1;
            *var_5 = (s8) *var_6;
            *var_6 = (u8) temp_3;
            var_5 += 1;
            var_6 -= 1;
        } while (var_8 < var_7_2);
    }
    return arg0;
}
