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

s32 func_00182038(s32 arg0) {
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, ($v1) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($v1) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($v1) */);
    M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, ($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a0) */);
    return arg0 + 0x20;
}
