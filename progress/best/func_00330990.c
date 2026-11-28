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

void func_00330990(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    s32 spC;

    spC = 0;
    sp8 = 1.0f;
    sp0 = 1.0f;
    sp4 = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2B0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B4) = arg2;
    M2C_FIELD(arg0, f32 *, 0x2B8) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x2BC) = 1.0f;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x2c7($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x2c0($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x2cf($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x2c8($a0) */);
    M2C_FIELD(arg0, s32 *, 0x2D0) = 1;
}
