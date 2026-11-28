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

M2C_UNK func_0015A198(void *);                      /* extern */

void func_0015A6B8(void *arg0, s32 arg1, void *arg2) {
    s32 temp_17;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_8;
    s32 var_18;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_5;
    s32 var_5_2;
    s32 var_6;
    void *temp_2;
    void *temp_3;

    temp_17 = M2C_FIELD(arg2, s32 *, 0xC);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(arg0, s32 *, 4) < (temp_4 + temp_17)) {
        var_18 = arg1 + temp_17;
        do {
            func_0015A198(arg0);
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
            var_2 = temp_4_2 + temp_17;
        } while (M2C_FIELD(arg0, s32 *, 4) < (temp_4_2 + temp_17));
    } else {
        var_18 = arg1 + temp_17;
        var_2 = temp_4 + temp_17;
    }
    var_4 = var_2 - 1;
    if (var_4 >= var_18) {
        var_5 = var_4 * 0x14;
        do {
            var_4 -= 1;
            temp_2 = var_5 + M2C_FIELD(arg0, s32 *, 0);
            var_5 -= 0x14;
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x1b($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x14($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x23($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x1c($v0) */);
            M2C_FIELD(temp_2, s32 *, 0x24) = (s32) M2C_FIELD(temp_2, s32 *, 0x10);
        } while (var_4 >= var_18);
    }
    if (temp_17 > 0) {
        var_6 = 0;
        var_5_2 = arg1 * 0x14;
        var_4_2 = temp_17;
        do {
            var_4_2 -= 1;
            temp_3 = var_5_2 + M2C_FIELD(arg0, s32 *, 0);
            var_5_2 += 0x14;
            M2C_ERROR(/* unknown instruction: ldl $a6, 0x7($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a6, ($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($v0) */);
            temp_8 = M2C_FIELD((var_6 + M2C_FIELD(arg2, s32 *, 0)), s32 *, 0x10);
            M2C_ERROR(/* unknown instruction: sdl $a6, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a6, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($v1) */);
            var_6 += 0x14;
            M2C_FIELD(temp_3, s32 *, 0x10) = temp_8;
        } while (var_4_2 != 0);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_17);
}
