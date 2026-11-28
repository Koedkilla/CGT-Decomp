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

s32 func_003DF020(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    if (fparg0 <= 0.0f) {
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a2) */);
        return M2C_ERROR(/* unknown instruction: sdr $v0, ($a2) */);
    }
    M2C_FIELD(arg0, void **, 0) = arg2;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0xb($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x4($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x13($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0xc($a0) */);
    M2C_FIELD(arg0, f32 *, 0x24) = fparg0;
    temp_2 = M2C_FIELD(arg0, void **, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0xC) - M2C_FIELD(temp_2, f32 *, 0xC);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    sp1C = temp_f3;
    temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    sp10 = temp_f0;
    sp14 = temp_f1;
    sp18 = temp_f2;
    spC = temp_f3 / fparg0;
    sp0 = temp_f0 / fparg0;
    sp4 = temp_f1 / fparg0;
    sp8 = temp_f2 / fparg0;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x1b($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x23($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x1c($a0) */);
    return M2C_ERROR(/* unknown instruction: sdr $v0, 0x14($a0) */);
}
