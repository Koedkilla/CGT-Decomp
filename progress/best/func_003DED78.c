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

f32 func_003DED08();                                /* extern */
f32 func_003DED40(void *);                          /* extern */

void func_003DED78(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f1;

    temp_f20 = func_003DED08();
    temp_f0 = func_003DED40(arg0);
    temp_f3 = temp_f0 - temp_f20;
    *arg3 = temp_f0;
    if (temp_f3 == 0.0f) {
        *arg1 = 1.0f;
        *arg2 = 0.0f;
        *arg3 = temp_f20;
        return;
    }
    if (temp_f0 != 0.0f) {
        *arg2 = temp_f3 / temp_f0;
        temp_f2 = M2C_FIELD(arg0, f32 *, 0);
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 4);
        if (temp_f2 == temp_f0) {
            var_f0 = (temp_f0_2 - M2C_FIELD(arg0, f32 *, 8)) / temp_f3;
        } else {
            if (temp_f0_2 != temp_f0) {
                var_f0_2 = temp_f2 - temp_f0_2;
                var_f1 = 4.0f;
            } else {
                var_f1 = 2.0f;
                var_f0_2 = M2C_FIELD(arg0, f32 *, 8) - temp_f2;
            }
            var_f0 = (var_f0_2 / temp_f3) + var_f1;
        }
        *arg1 = var_f0;
        temp_f1 = *arg1 * 60.0f;
        *arg1 = temp_f1;
        if (temp_f1 < 0.0f) {
            var_f0_3 = temp_f1 + 360.0f;
            goto block_15;
        }
    } else {
        var_f0_3 = -1.0f;
        *arg2 = 0.0f;
block_15:
        *arg1 = var_f0_3;
    }
}
