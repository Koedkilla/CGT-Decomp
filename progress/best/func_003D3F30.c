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

void func_003D3F30(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;

    sp0 = 0.0f;
    sp4 = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x2f($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x28($a0) */);
    sp10 = 1.0f;
    sp14 = 1.0f;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x2f($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, 0x28($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x1f($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x18($a0) */);
    sp0 = M2C_FIELD(arg0, f32 *, 0x28) + sp10;
    sp4 = M2C_FIELD(arg0, f32 *, 0x2C) + sp14;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x27($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x20($a0) */);
    sp0 = 0.0f;
    sp4 = 0.0f;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x37($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x30($a0) */);
    sp4 = 1.0f;
    sp0 = 1.0f;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x43($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x3c($a0) */);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) & ~1 & ~2);
}
