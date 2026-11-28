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

s32 func_003397E0(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;

    sp8 = 1.0f;
    spC = 1.0f;
    sp0 = 1.0f;
    sp4 = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    M2C_FIELD(arg0, s8 *, 0x90) = 1;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 1;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x3f($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x47($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x40($a0) */);
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0x28) = 4.0f;
    return M2C_ERROR(/* unknown instruction: sdr $v0, 0x38($a0) */);
}
