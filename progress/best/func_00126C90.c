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

M2C_UNK func_00126B18();                            /* extern */

void func_00126C90(void *arg0, s32 arg1, void *arg2) {
    s32 var_4;
    s32 var_5;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0xC) >= M2C_FIELD(arg0, s32 *, 4)) {
        func_00126B18();
    }
    var_4 = M2C_FIELD(arg0, s32 *, 0xC) - 1;
    if (var_4 >= arg1) {
        var_5 = var_4 * 0x1C;
        do {
            var_4 -= 1;
            temp_2 = var_5 + M2C_FIELD(arg0, s32 *, 0);
            var_5 -= 0x1C;
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($v0) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x23($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x1c($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x2b($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x24($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x33($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x2c($v0) */);
            M2C_FIELD(temp_2, s32 *, 0x34) = (s32) M2C_FIELD(temp_2, s32 *, 0x18);
        } while (var_4 >= arg1);
    }
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s2) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($s2) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s2) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s2) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x17($s2) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x10($s2) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($v1) */);
    M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
}
