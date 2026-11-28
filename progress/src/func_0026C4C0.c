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

extern void *D_0055F988;

void func_0026C4C0(void *arg0) {
    u32 temp_2;

    M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x8000);
    if (M2C_FIELD(arg0, f32 *, 0x5C) == M2C_FIELD(arg0, f32 *, 0x60)) {
        M2C_FIELD(arg0, f32 *, 0x5C) = 0.1f;
    }
    temp_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x6C) < temp_2) {
        M2C_FIELD(arg0, u32 *, 0x6C) = (u32) (temp_2 + 0x7D0);
    }
}
