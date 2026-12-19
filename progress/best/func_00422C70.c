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

extern void *D_0055F988;

void func_00422C70(void *arg0) {
    f32 temp_f0;
    f32 temp_f3;

    temp_f3 = M2C_FIELD(arg0, f32 *, 0x2C) + (M2C_FIELD(arg0, f32 *, 0x100) * M2C_FIELD(D_0055F988, f32 *, 0xB0));
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(arg0, f32 *, 0x104) * M2C_FIELD(D_0055F988, f32 *, 0xB0)));
    if (temp_f3 >= 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (temp_f3 - 1.0f);
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30);
    if (temp_f0 >= 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (temp_f0 - 1.0f);
    }
}
