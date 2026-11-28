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

extern f32 D_00552D10;
extern f32 D_00552D14;
extern void *D_0055F98C;

f32 func_00190EE0(s32 arg0) {
    f32 temp_f0;

    if (arg0 == 1) {
        D_00552D10 = 0.0f;
    }
    temp_f0 = D_00552D10 + (D_00552D14 * M2C_FIELD(D_0055F98C, f32 *, 0xB0));
    D_00552D10 = temp_f0;
    if (temp_f0 > 1.0f) {
        D_00552D10 = 0.0f;
    }
    return D_00552D10;
}
