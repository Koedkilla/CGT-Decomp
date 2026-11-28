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

void func_001566B0(void *arg0, void *arg1) {
    u32 var_8;

    var_8 = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    do {
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a3) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($a3) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a3) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a3) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x17($a3) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x10($a3) */);
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x1f($a3) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, 0x18($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x17($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x10($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x1f($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x18($a2) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x27($a3) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x20($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x27($a2) */);
        var_8 += 1;
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x20($a2) */);
    } while (var_8 < 0x28U);
}
