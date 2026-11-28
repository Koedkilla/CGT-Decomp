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

void func_0015C168(void *arg0, s32 arg1, void *arg2) {
    s32 temp_18;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_16;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    s32 var_6_2;

    temp_18 = M2C_FIELD(arg2, s32 *, 0xC);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(arg0, s32 *, 4) < (temp_4 + temp_18)) {
        var_16 = arg1 + temp_18;
        do {
            func_0015BA30(arg0);
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
            var_2 = temp_4_2 + temp_18;
        } while (M2C_FIELD(arg0, s32 *, 4) < (temp_4_2 + temp_18));
    } else {
        var_16 = arg1 + temp_18;
        var_2 = temp_4 + temp_18;
    }
    var_6 = var_2 - 1;
    if (var_6 >= var_16) {
        var_3 = var_6 * 0x258;
        do {
            temp_3 = var_3 + M2C_FIELD(arg0, s32 *, 0);
            var_4 = temp_3;
            var_3_2 = temp_3 + 0x258;
            if ((var_4 | var_3_2) & 7) {
                temp_6 = var_4 + 0x240;
                do {
                    M2C_ERROR(/* unknown instruction: ldl $a4, 0x7($a0) */);
                    M2C_ERROR(/* unknown instruction: ldr $a4, ($a0) */);
                    M2C_ERROR(/* unknown instruction: ldl $a5, 0xf($a0) */);
                    M2C_ERROR(/* unknown instruction: ldr $a5, 0x8($a0) */);
                    M2C_ERROR(/* unknown instruction: ldl $a6, 0x17($a0) */);
                    M2C_ERROR(/* unknown instruction: ldr $a6, 0x10($a0) */);
                    M2C_ERROR(/* unknown instruction: ldl $a7, 0x1f($a0) */);
                    M2C_ERROR(/* unknown instruction: ldr $a7, 0x18($a0) */);
                    M2C_ERROR(/* unknown instruction: sdl $a4, 0x7($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a4, ($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a5, 0xf($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a5, 0x8($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a6, 0x17($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a6, 0x10($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a7, 0x1f($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a7, 0x18($v1) */);
                    var_4 += 0x20;
                } while (var_4 != temp_6);
            } else {
                temp_6_2 = var_4 + 0x240;
                do {
                    M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_4, s64 *, 0);
                    M2C_FIELD(var_3_2, s64 *, 8) = (s64) M2C_FIELD(var_4, s64 *, 8);
                    M2C_FIELD(var_3_2, s64 *, 0x10) = (s64) M2C_FIELD(var_4, s64 *, 0x10);
                    M2C_FIELD(var_3_2, s64 *, 0x18) = (s64) M2C_FIELD(var_4, s64 *, 0x18);
                    var_4 += 0x20;
                    var_3_2 += 0x20;
                } while (var_4 != temp_6_2);
            }
            var_6 -= 1;
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, ($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x17($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, 0x10($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, 0x10($v1) */);
            var_3 = var_6 * 0x258;
        } while (var_6 >= var_16);
    }
    var_6_2 = 0;
    if (temp_18 > 0) {
        var_3_3 = arg1;
        do {
            var_5 = (var_6_2 * 0x258) + M2C_FIELD(arg2, s32 *, 0);
            var_3_4 = (var_3_3 * 0x258) + M2C_FIELD(arg0, s32 *, 0);
            if ((var_5 | var_3_4) & 7) {
                temp_4_3 = var_5 + 0x240;
                do {
                    M2C_ERROR(/* unknown instruction: ldl $a7, 0x7($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a7, ($a1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($a1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($a1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a5, 0x1f($a1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a5, 0x18($a1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a7, 0x7($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a7, ($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($v1) */);
                    var_5 += 0x20;
                } while (var_5 != temp_4_3);
            } else {
                temp_4_4 = var_5 + 0x240;
                do {
                    M2C_FIELD(var_3_4, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
                    M2C_FIELD(var_3_4, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
                    M2C_FIELD(var_3_4, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
                    M2C_FIELD(var_3_4, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
                    var_5 += 0x20;
                    var_3_4 += 0x20;
                } while (var_5 != temp_4_4);
            }
            var_6_2 += 1;
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, ($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a6, 0xf($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a6, 0x8($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a7, 0x17($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a7, 0x10($a1) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a6, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a6, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a7, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a7, 0x10($v1) */);
            var_3_3 = arg1 + var_6_2;
        } while (var_6_2 < temp_18);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_18);
}
