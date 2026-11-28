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

void func_003E2FA8(void *arg0, void *arg1) {
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x33($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x2c($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x3b($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x34($a0) */);
    if (((M2C_FIELD(arg1, f32 *, 0) + M2C_FIELD(arg1, f32 *, 4) + M2C_FIELD(arg1, f32 *, 8)) * 0.33333334f) > 0.5f) {
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
