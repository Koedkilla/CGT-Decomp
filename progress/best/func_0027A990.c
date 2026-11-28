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

extern M2C_UNK D_00629050;
extern M2C_UNK D_00632848;

void func_0027A990(void) {
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, ($a3) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0xf($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x8($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x7($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, ($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0xf($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x8($a2) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x17($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x10($a3) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x1f($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x18($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x17($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x10($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x1f($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x18($a2) */);
    M2C_FIELD(&D_00632848, s32 *, 0x20) = (s32) M2C_FIELD(&D_00629050, s32 *, 0x20);
}
