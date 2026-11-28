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

s8 func_0051BE40(s16);                              /* extern */

s32 func_0051BC60(s16 *arg0, s32 arg1, s32 arg2) {
    s16 *var_16;
    s16 temp_4;
    s32 var_17;
    s8 *temp_3;

    var_17 = 0;
    if (arg2 > 0) {
        var_16 = arg0;
        do {
            temp_4 = *var_16;
            var_16 += 2;
            temp_3 = arg1 + var_17;
            var_17 += 1;
            *temp_3 = func_0051BE40(temp_4);
        } while (var_17 < arg2);
    }
    return arg2;
}
