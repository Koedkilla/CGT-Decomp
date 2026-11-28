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

M2C_UNK func_0049D170(M2C_UNK);                     /* extern */

void func_0049D2D8(s32 arg1) {
    func_0049D170(0x10);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($s0) */);
}
