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

f32 func_004B39A0(s32);                             /* extern */
extern f32 D_00616D90;

f32 func_004B52D8(s32 arg0, s32 *arg4) {
    f32 temp_f0;
    f32 var_f0;

    temp_f0 = func_004B39A0(arg0 + 0xF0);
    var_f0 = D_00616D90;
    if (temp_f0 != var_f0) {
        if (*arg4 == 0) {
            M2C_ERROR(/* unknown instruction: c1 0x10004 */);
        } else {
            var_f0 = D_00616D90;
            if (temp_f0 != var_f0) {
                var_f0 = 0.0f;
                if (*arg4 != 1) {
                    var_f0 = D_00616D90;
                }
            }
        }
    }
    return var_f0;
}
