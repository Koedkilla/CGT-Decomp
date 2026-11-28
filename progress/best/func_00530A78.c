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
extern s64 D_00621C28;

s32 func_00530A78(f32 *arg5, s32 arg7, f32 fparg0, s32 arg_sp10) {
    f32 *var_3;
    f32 *var_9;
    f32 temp_f0;
    f32 var_f20;
    s32 var_2;

    var_f20 = fparg0;
    if (func_0028D8F0(func_0028DE50(), D_00621C28) > 0) {
        var_f20 = 0.98999995f;
    }
    if (arg_sp10 > 0) {
        var_9 = arg5;
        var_3 = var_9 - (arg7 * 4);
        var_2 = arg_sp10;
        do {
            temp_f0 = *var_3;
            var_3 += 4;
            var_2 -= 1;
            *var_9 = temp_f0 * var_f20;
            var_9 += 4;
        } while (var_2 != 0);
    }
    return arg7;
}
