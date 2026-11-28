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

void func_003E9380(void *arg0, void *arg1) {
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x17($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x10($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x1f($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, 0x18($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x187($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x180($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x18f($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x188($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x197($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x190($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x19f($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x198($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x27($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x20($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x1a7($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x1a0($v0) */);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1A8) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
}
