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

s32 func_00528AB0(f32 *arg0, f32 *arg1, s32 arg2, s32 arg3) {
    f32 *var_3;
    f32 *var_5;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 var_f2;
    f32 var_f3;
    s32 var_2;
    s32 var_8;
    s32 var_9;

    var_5 = arg1;
    var_f3 = 0.0f;
    var_8 = 0;
    var_9 = 0;
    if (arg3 > 0) {
        do {
            var_f2 = 0.0f;
            if (arg2 > 0) {
                var_3 = arg0;
                var_2 = arg2;
                do {
                    temp_f0 = *var_3;
                    var_3 += 4;
                    temp_f1 = *var_5;
                    var_5 += 4;
                    var_2 -= 1;
                    temp_f0_2 = temp_f0 - temp_f1;
                    var_f2 += temp_f0_2 * temp_f0_2;
                } while (var_2 != 0);
            }
            if ((var_8 == 0) || (var_f2 < var_f3)) {
                var_f3 = var_f2;
                var_9 = var_8;
            }
            var_8 += 1;
        } while (var_8 < arg3);
    }
    return var_9;
}
