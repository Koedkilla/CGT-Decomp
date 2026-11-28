/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

void func_003DC878(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 temp_f0;
    f32 temp_f1;

    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a2) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($v0) */);
    temp_f0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0xC) - M2C_FIELD(arg0, f32 *, 4);
    sp10 = temp_f0;
    sp14 = temp_f1;
    sp0 = temp_f0 / 2.0f;
    sp4 = temp_f1 / 2.0f;
    M2C_ERROR(/* unknown instruction: ldl $a4, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($v0) */);
    sp0 = M2C_FIELD(arg0, f32 *, 0x10) + M2C_FIELD(arg0, f32 *, 0);
    sp4 = M2C_FIELD(arg0, f32 *, 0x14) + M2C_FIELD(arg0, f32 *, 4);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($v0) */);
    if (M2C_FIELD(arg0, f32 *, 0x10) < 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x14) < 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    }
}
