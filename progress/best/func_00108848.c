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

s32 func_0019CEC8(M2C_UNK *);                       /* extern */
extern M2C_UNK D_F89844;

void func_00108848(s8 *arg0) {
    M2C_UNK *var_3;
    s32 temp_2;
    s8 *temp_2_2;
    s8 *var_4;

    temp_2 = func_0019CEC8(&D_F89844);
    if (temp_2 >= 0x100) {
        *arg0 = 0;
    }
    var_4 = arg0;
    var_3 = &D_F89844;
    temp_2_2 = var_4 + temp_2;
    if (((s32) var_4 | (s32) &D_F89844) & 7) {
        do {
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x1f($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, 0x18($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($a0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, ($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($a0) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($a0) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($a0) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($a0) */);
            var_3 += 0x20;
        } while (var_3 != (&D_F89844 + 0x100));
    } else {
        do {
            M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
            M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
            M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_3, s64 *, 0x10);
            M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_3, s64 *, 0x18);
            var_3 += 0x20;
            var_4 += 0x20;
        } while (var_3 != (&D_F89844 + 0x100));
    }
    *temp_2_2 = 0;
}
