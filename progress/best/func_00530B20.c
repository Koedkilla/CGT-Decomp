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

s32 func_0028D8F0(s32, s64);                        /* extern */
s32 func_0028DE50();                                /* extern */
extern s64 D_00621C30;

void func_00530B20(f32 *arg0, s32 arg1, s32 arg4, s32 *arg5, void *arg6, f32 fparg0) {
    f32 *var_2;
    f32 *var_4;
    f32 temp_f0;
    f32 var_f20;
    s32 var_8;

    var_f20 = fparg0;
    if (func_0028D8F0(func_0028DE50(), D_00621C30) > 0) {
        var_f20 = 0.98999995f;
    }
    if (arg4 > 0) {
        var_4 = arg0;
        var_2 = var_4 - (arg1 * 4);
        var_8 = arg4;
        do {
            temp_f0 = *var_2;
            var_2 += 4;
            var_8 -= 1;
            *var_4 = temp_f0 * var_f20;
            var_4 += 4;
        } while (var_8 != 0);
    }
    *arg5 = arg1;
    M2C_FIELD(arg6, f32 *, 4) = var_f20;
    M2C_FIELD(arg6, f32 *, 0) = 0.0f;
    M2C_FIELD(arg6, f32 *, 8) = 0.0f;
}
