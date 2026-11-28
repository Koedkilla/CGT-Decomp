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

f32 func_004BDC40(M2C_UNK, f32, f32, f32, M2C_UNK); /* extern */
extern void *D_0055F988;

s32 func_0012F440(f32 *arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f1;
    f32 var_f1_2;
    s32 var_2;

    temp_f20 = *arg1;
    if (arg2 != 0) {
        var_f1 = fabsf(fparg0 - temp_f20);
        if (fparg2 < var_f1) {
            var_f1 = fparg2;
        }
        var_f1_2 = fparg1 * var_f1;
    } else {
        var_f1_2 = fparg1 * fparg2;
    }
    temp_f0 = func_004BDC40(0, *arg1, fparg0, var_f1_2 * M2C_FIELD(D_0055F988, f32 *, 0xB0), 0x3A83126F);
    *arg1 = temp_f0;
    var_2 = 1;
    if ((temp_f20 - temp_f0) == 0.0f) {
        var_2 = 0;
    }
    return var_2;
}
