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

void func_0052EBE8(f32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 *var_2;
    f32 *var_5;
    f32 *var_6;
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f2;
    s32 var_3;
    s32 var_8;

    var_8 = arg2 - 1;
    if (arg2 != 0) {
        var_5 = (var_8 * 4) + arg1;
        do {
            var_f2 = 0.0f;
            if (var_8 < arg3) {
                var_6 = arg0;
                var_2 = (var_8 * 4) + var_6;
                var_3 = arg3 - var_8;
                do {
                    temp_f0 = *var_2;
                    var_2 += 4;
                    temp_f1 = *var_6;
                    var_6 += 4;
                    var_3 -= 1;
                    var_f2 += temp_f0 * temp_f1;
                } while (var_3 != 0);
            }
            var_8 -= 1;
            *var_5 = var_f2;
            var_5 -= 4;
        } while (var_8 != -1);
    }
}
