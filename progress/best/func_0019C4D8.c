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

s32 func_0019C4D8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;

    sp0 = fparg0;
    sp4 = fparg1;
    sp8 = fparg2;
    spC = fparg3;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x29b($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x2a3($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x29c($v1) */);
    return M2C_ERROR(/* unknown instruction: sdr $v0, 0x294($v1) */);
}
