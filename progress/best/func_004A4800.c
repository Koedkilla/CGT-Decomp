/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_00616870;
extern s32 D_00623304;
extern s32 D_00623308;
extern s32 D_0062330C;
extern s32 D_00623310;
extern M2C_UNK D_007E1B50;

s32 func_004A4800(void) {
    M2C_UNK *var_5;
    M2C_UNK *var_6;

    var_5 = &D_00616870;
    var_6 = &D_007E1B50;
    D_0062330C = -1;
    D_00623308 = D_00623304;
    D_00623304 = 0;
    D_00623310 = 0;
    if (((s32) &D_00616870 | (s32) &D_007E1B50) & 7) {
        do {
            M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $v1, ($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($a1) */);
            M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a2) */);
            M2C_ERROR(/* unknown instruction: sdr $v1, ($a2) */);
            M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($a2) */);
            M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($a2) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($a2) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($a2) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a2) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a2) */);
            var_5 += 0x20;
            var_6 += 0x20;
        } while (var_5 != (&D_00616870 + 0x80));
    } else {
        do {
            M2C_FIELD(var_6, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
            M2C_FIELD(var_6, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
            M2C_FIELD(var_6, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
            M2C_FIELD(var_6, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
            var_5 += 0x20;
            var_6 += 0x20;
        } while (var_5 != (&D_00616870 + 0x80));
    }
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x17($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x10($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x17($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x10($a2) */);
    M2C_FIELD(var_6, s32 *, 0x18) = (s32) M2C_FIELD(var_5, s32 *, 0x18);
    return M2C_ERROR(/* unknown instruction: sdr $v0, ($a2) */);
}
