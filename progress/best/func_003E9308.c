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

void func_003E9308(void *arg0, void *arg1) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a5, 0x17($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a5, 0x10($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x1f($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x18($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x3f($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x38($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0x47($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x40($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a5, 0x4f($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a5, 0x48($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x57($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x50($v1) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x27($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, 0x20($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x5f($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x58($v1) */);
    M2C_FIELD(((temp_2 * 0x2C) + arg0), s32 *, 0x60) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_2 + 1);
}
