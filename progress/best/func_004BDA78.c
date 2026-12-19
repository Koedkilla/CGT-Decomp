/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern s32 D_0057B330;
extern M2C_UNK D_007F2CA0;

f32 func_004BDA78(f32 fparg0, f32 fparg1) {
    f32 var_f0;
    s32 temp_3;

    temp_3 = D_0057B330 + 1;
    D_0057B330 = temp_3;
    var_f0 = ((fparg1 - fparg0) * *(((temp_3 & 0x1FF) * 4) + &D_007F2CA0)) + fparg0;
    if (fparg1 < var_f0) {
        var_f0 = fparg1;
    }
    return var_f0;
}
