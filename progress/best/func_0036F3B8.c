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

s32 func_0036F3B8(s32 arg0, s32 arg1) {
    if (arg1 < 0x14) {
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x2f53($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x2f4c($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, ($sp) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, ($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x2f53($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x2f4c($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, ($a2) */);
        return 1;
    }
    return 0;
}
