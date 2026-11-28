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

M2C_UNK func_0010B5F0();                            /* extern */

s32 func_0010B738(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    s32 var_5;

    if (M2C_FIELD(arg0, s32 *, 0xC) >= M2C_FIELD(arg0, s32 *, 4)) {
        func_0010B5F0();
    }
    var_5 = M2C_FIELD(arg0, s32 *, 0xC) - 1;
    if (var_5 >= arg1) {
        do {
            temp_3 = var_5 * 8;
            var_5 -= 1;
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, 0x8($v1) */);
        } while (var_5 >= arg1);
    }
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($s2) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($s2) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($v0) */);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return (arg1 * 8) + M2C_FIELD(arg0, s32 *, 0);
}
