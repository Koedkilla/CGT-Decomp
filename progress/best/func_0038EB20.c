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

extern f32 D_00652248;
extern f32 D_00652250;

s32 func_0038EB20(f32 *arg1) {
    f32 temp_f0;

    temp_f0 = *arg1;
    if ((temp_f0 < D_00652248) || (D_00652250 < temp_f0) || (temp_f0 < D_00652248) || (D_00652250 < temp_f0)) {
        return 0;
    }
    return 1;
}
