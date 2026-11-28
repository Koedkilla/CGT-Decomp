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

s32 func_003BD5E0(void) {
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x4f($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x48($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x57($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x50($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a2) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a2) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a2) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x5f($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x67($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x60($a0) */);
    return M2C_ERROR(/* unknown instruction: sdr $v0, 0x58($a0) */);
}
