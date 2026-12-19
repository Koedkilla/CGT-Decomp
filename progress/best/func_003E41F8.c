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

void *func_003E41F8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x34) = 2;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.2f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.25f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.75f;
    M2C_FIELD(arg0, s8 *, 0x54) = 0x80;
    M2C_FIELD(arg0, s8 *, 0x55) = 0xFF;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (((((M2C_FIELD(arg0, s32 *, 0x60) | 0xF00) & ~0x10 & ~0x20 & ~0x40) | 0x7000) & ~0x80) | 0x8000);
    M2C_FIELD(arg0, s8 *, 0x35) = 0x80;
    M2C_FIELD(arg0, s8 *, 0x36) = 0x80;
    M2C_FIELD(arg0, s8 *, 0x37) = 0xFF;
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.75f;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
    return arg0;
}
