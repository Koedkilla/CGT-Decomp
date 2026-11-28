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

s32 func_002AE5B0(u8 *arg0, s32 arg1) {
    s32 var_3;
    u8 *var_4;

    var_4 = arg0;
    var_3 = 0;
    if (arg1 > 0) {
loop_1:
        if (*var_4 != 0) {
            var_3 += 1;
            var_4 += 1;
            if (var_3 >= arg1) {

            } else {
                goto loop_1;
            }
        }
    }
    return var_3;
}
