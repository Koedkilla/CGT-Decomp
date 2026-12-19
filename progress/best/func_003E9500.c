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

M2C_UNK func_003E9308(void *, s32);                 /* extern */
M2C_UNK func_003E9380(void *, s32);                 /* extern */

s32 func_003E9500(void *arg0) {
    s32 temp_17;

    temp_17 = arg0 + 0x90;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0x280;
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0);
    M2C_FIELD(arg0, f32 *, 0xA0) = 70.0f;
    M2C_FIELD(arg0, f32 *, 0xA8) = -1.07f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 1.6777e7f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 6400.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 1.0f;
    func_003E9380(arg0, temp_17);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_003E9308(arg0, temp_17);
    return 1;
}
