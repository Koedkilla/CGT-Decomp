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

extern M2C_UNK D_006294E0;

u16 func_00178880(void *arg0) {
    M2C_UNK *var_3;
    u16 var_2;
    void *temp_4;
    void *var_5;

    var_2 = M2C_FIELD(arg0, u16 *, 4);
    if (var_2 == 0x78) {
        var_5 = arg0 + 8;
        var_3 = &D_006294E0;
        temp_4 = arg0 + 0x68;
        if (((s32) var_5 | (s32) &D_006294E0) & 7) {
            do {
                M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
                M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
                M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($a1) */);
                M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($a1) */);
                M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($a1) */);
                M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($a1) */);
                M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($a1) */);
                M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($a1) */);
                M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
                M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($v1) */);
                M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($v1) */);
                M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($v1) */);
                M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($v1) */);
                var_5 += 0x20;
            } while (var_5 != temp_4);
        } else {
            do {
                M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
                M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
                M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
                M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
                var_5 += 0x20;
                var_3 += 0x20;
            } while (var_5 != temp_4);
        }
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($a1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($a1) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
        var_2 = M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($v1) */);
    }
    return var_2;
}
