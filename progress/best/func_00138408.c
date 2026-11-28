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

void func_00138408(void *arg0, s32 arg1, void *arg2) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_18;
    s32 var_2;
    s32 var_6;
    s32 var_6_2;

    temp_17 = M2C_FIELD(arg2, s32 *, 0xC);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(arg0, s32 *, 4) < (temp_4 + temp_17)) {
        var_18 = arg1 + temp_17;
        do {
            func_00137ED8(arg0);
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
            var_2 = temp_4_2 + temp_17;
        } while (M2C_FIELD(arg0, s32 *, 4) < (temp_4_2 + temp_17));
    } else {
        var_18 = arg1 + temp_17;
        var_2 = temp_4 + temp_17;
    }
    var_6 = var_2 - 1;
    if (var_6 >= var_18) {
        do {
            temp_3 = var_6 << 5;
            var_6 -= 1;
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a1, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a1, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x27($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, 0x20($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a1, 0x2f($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a1, 0x28($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x37($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x30($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x3f($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x38($v1) */);
        } while (var_6 >= var_18);
    }
    var_6_2 = 0;
    if (temp_17 > 0) {
        do {
            temp_2 = var_6_2 << 5;
            var_6_2 += 1;
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, ($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a6, 0xf($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a6, 0x8($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a0, 0x17($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a0, 0x10($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a6, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a6, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a0, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a0, 0x10($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($v1) */);
        } while (var_6_2 < temp_17);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_17);
}
