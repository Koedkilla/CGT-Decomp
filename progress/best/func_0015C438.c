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

M2C_UNK func_0015BA30(void *);                      /* extern */

void func_0015C438(void *arg0, void *arg1) {
    s32 temp_17;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_3;
    s32 var_5;
    s32 var_6;

    temp_17 = M2C_FIELD(arg1, s32 *, 0xC);
loop_3:
    if (M2C_FIELD(arg0, s32 *, 4) < (M2C_FIELD(arg0, s32 *, 0xC) + temp_17)) {
        func_0015BA30(arg0);
        goto loop_3;
    }
    var_6 = 0;
    if (temp_17 > 0) {
        do {
            var_5 = (var_6 * 0x258) + M2C_FIELD(arg1, s32 *, 0);
            var_3 = ((M2C_FIELD(arg0, s32 *, 0xC) + var_6) * 0x258) + M2C_FIELD(arg0, s32 *, 0);
            if ((var_5 | var_3) & 7) {
                temp_4 = var_5 + 0x240;
                do {
                    M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a2, ($a1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($a1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a5, 0x17($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a5, 0x10($a1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a6, 0x1f($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a6, 0x18($a1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a2, ($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a4, 0xf($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a4, 0x8($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a5, 0x17($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a5, 0x10($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a6, 0x1f($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a6, 0x18($v1) */);
                    var_5 += 0x20;
                } while (var_5 != temp_4);
            } else {
                temp_4_2 = var_5 + 0x240;
                do {
                    M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
                    M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
                    M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
                    M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
                    var_5 += 0x20;
                    var_3 += 0x20;
                } while (var_5 != temp_4_2);
            }
            var_6 += 1;
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($a1) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($v1) */);
        } while (var_6 < temp_17);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_17);
}
