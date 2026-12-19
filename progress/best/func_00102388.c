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

M2C_UNK func_00102540();                            /* extern */

void func_00102388(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 0.8726647f;
    M2C_FIELD(arg0, f32 *, 0x88) = 3.1415927f;
    M2C_FIELD(arg0, f32 *, 0xC) = 3.4377697f;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.5f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.4f;
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 1;
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    func_00102540();
    M2C_FIELD(arg0, s32 *, 0x80) = 2;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0xD5;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
}
