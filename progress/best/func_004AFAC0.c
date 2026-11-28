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

void func_004AFAC0(void *arg0, f32 *arg1) {
    f32 temp_f1;
    f32 var_f0;

    temp_f1 = *arg1;
    var_f0 = 0.0f;
    if (temp_f1 >= 0.0f) {
        if (temp_f1 <= 1.0f) {
            M2C_FIELD(arg0, f32 *, 4) = temp_f1;
            return;
        }
        var_f0 = 0.0f;
        goto block_4;
    }
block_4:
    if ((temp_f1 < 0.0f) || (var_f0 = 1.0f, (temp_f1 > 1.0f))) {
        M2C_FIELD(arg0, f32 *, 4) = var_f0;
    }
}
