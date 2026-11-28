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

M2C_UNK func_00137ED8(void *);                      /* extern */

s32 func_00138670(void *arg0, s32 arg1, void *arg2) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 var_2;
    s32 var_6;

    temp_18 = M2C_FIELD(arg2, s32 *, 0xC);
    temp_17 = arg1 + temp_18;
    var_2 = M2C_FIELD(arg0, s32 *, 4) < temp_17;
    if (var_2 != 0) {
        do {
            func_00137ED8(arg0);
            var_2 = M2C_FIELD(arg0, s32 *, 4) < temp_17;
        } while (var_2 != 0);
    }
    var_6 = 0;
    if (temp_18 > 0) {
        do {
            temp_2 = var_6 << 5;
            var_6 += 1;
            var_2 = temp_2 + M2C_FIELD(arg2, s32 *, 0);
            M2C_ERROR(/* unknown instruction: ldl $a0, 0x7($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a0, ($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x17($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, 0x10($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a6, 0x1f($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a6, 0x18($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a0, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a0, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, 0x10($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a6, 0x1f($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a6, 0x18($v1) */);
        } while (var_6 < temp_18);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = temp_17;
    return var_2;
}
