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

s32 func_0036DF10(s32);                             /* extern */
extern u8 D_005623E8;

s32 func_003719D0(void *arg0) {
    D_005623E8 = 1;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x27($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x20($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x2f($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x28($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x37($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x30($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x3f($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x38($s0) */);
    if (func_0036DF10(arg0 + 0x238) != 0) {
        if ((u8) D_005623E8 < 4U) {
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x27($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x20($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x2f($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x28($v0) */);
        }
        if ((u8) D_005623E8 < 4U) {
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x37($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x30($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x3f($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x38($v0) */);
        }
    }
    M2C_FIELD(arg0, u8 *, 0x50C9) = (u8) (M2C_FIELD(arg0, u8 *, 0x50C9) | 8);
    return 1;
}
