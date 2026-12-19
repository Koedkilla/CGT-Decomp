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

extern f32 D_005628C8;
extern M2C_UNK D_00652AD0;

f32 func_00399240(f32 fparg0) {
    f32 temp_f2;

    if (D_005628C8 < fparg0) {
        if (M2C_BITWISE(s32, D_005628C8) >= 0x65) {
            return 0.0f;
        }
        temp_f2 = fparg0 - (f32) D_005628C8;
        return *(((M2C_BITWISE(s32, D_005628C8) - 1) * 4) + &D_00652AD0) * (1.0f - (temp_f2 * (1.0f - (temp_f2 * ((1.0f - (temp_f2 * ((1.0f - (temp_f2 * 0.25f)) * 0.33333334f))) * 0.5f)))));
    }
    return 1.0f - (fparg0 * (1.0f - (fparg0 * ((1.0f - (fparg0 * ((1.0f - (fparg0 * 0.25f)) * 0.33333334f))) * 0.5f))));
}
