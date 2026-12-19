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

void func_0033C178(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x4C) | 0x01000000) & 0xFDFFFFFF);
    M2C_FIELD(arg0, f32 *, 0x80) = 400.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 1000.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.4f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.02f;
    M2C_FIELD(arg0, f32 *, 0x14) = 100.0f;
}
