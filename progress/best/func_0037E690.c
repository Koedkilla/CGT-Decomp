/* machine draft (m2c), tried by autopilot */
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

s32 func_0037F670(void *, s32);                     /* extern */
s32 func_00385D38(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0037E690(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_3;
    s32 var_3_2;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    void *temp_4_2;
    void *var_3_3;

    var_5 = arg1;
    if (func_00385D38(0, 9) == 1) {
        var_3 = arg0 + 0x654;
        temp_4 = arg0 + 0x6F4;
        if ((var_3 | var_5) & 7) {
            do {
                M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
                M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($v1) */);
                M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($v1) */);
                M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a1) */);
                M2C_ERROR(/* unknown instruction: sdr $v0, ($a1) */);
                M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($a1) */);
                M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($a1) */);
                M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($a1) */);
                M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($a1) */);
                M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a1) */);
                M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a1) */);
                var_3 += 0x20;
                var_5 += 0x20;
            } while (var_3 != temp_4);
        } else {
            do {
                M2C_FIELD(var_5, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
                M2C_FIELD(var_5, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
                M2C_FIELD(var_5, s64 *, 0x10) = (s64) M2C_FIELD(var_3, s64 *, 0x10);
                M2C_FIELD(var_5, s64 *, 0x18) = (s64) M2C_FIELD(var_3, s64 *, 0x18);
                var_3 += 0x20;
                var_5 += 0x20;
            } while (var_3 != temp_4);
        }
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a1) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($a1) */);
        M2C_FIELD(var_5, s32 *, 8) = (s32) M2C_FIELD(var_3, s32 *, 8);
        goto block_21;
    }
    if (arg2 >= 0) {
        if (arg2 < M2C_FIELD(arg0, s32 *, 0x7AC)) {
            temp_2 = func_0037F670(arg0, arg2);
            var_5_2 = arg1;
            if (temp_2 != 0) {
                var_3_2 = temp_2;
                temp_2_2 = var_3_2 + 0xA0;
                if ((var_3_2 | var_5_2) & 7) {
                    do {
                        M2C_ERROR(/* unknown instruction: ldl $a4, 0x7($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a4, ($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a2, 0x17($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a2, 0x10($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a3, 0x1f($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a3, 0x18($v1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a4, 0x7($a1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a4, ($a1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($a1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($a1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a2, 0x17($a1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a2, 0x10($a1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a3, 0x1f($a1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a3, 0x18($a1) */);
                        var_3_2 += 0x20;
                        var_5_2 += 0x20;
                    } while (var_3_2 != temp_2_2);
                } else {
                    do {
                        M2C_FIELD(var_5_2, s64 *, 0) = (s64) M2C_FIELD(var_3_2, s64 *, 0);
                        M2C_FIELD(var_5_2, s64 *, 8) = (s64) M2C_FIELD(var_3_2, s64 *, 8);
                        M2C_FIELD(var_5_2, s64 *, 0x10) = (s64) M2C_FIELD(var_3_2, s64 *, 0x10);
                        M2C_FIELD(var_5_2, s64 *, 0x18) = (s64) M2C_FIELD(var_3_2, s64 *, 0x18);
                        var_3_2 += 0x20;
                        var_5_2 += 0x20;
                    } while (var_3_2 != temp_2_2);
                }
                M2C_ERROR(/* unknown instruction: ldl $a4, 0x7($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a4, ($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $a4, 0x7($a1) */);
                M2C_ERROR(/* unknown instruction: sdr $a4, ($a1) */);
                M2C_FIELD(var_5_2, s32 *, 8) = (s32) M2C_FIELD(var_3_2, s32 *, 8);
                goto block_21;
            }
        }
        goto block_15;
    }
    var_5_3 = arg1;
    if (arg2 < -1) {
block_15:
        return 0x80003000;
    }
    var_3_3 = arg0 + 0x654;
    temp_4_2 = arg0 + 0x6F4;
    if (((s32) var_3_3 | var_5_3) & 7) {
        do {
            M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, ($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, 0x10($v1) */);
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x1f($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, 0x18($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x7($a1) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, ($a1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0xf($a1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x8($a1) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x17($a1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, 0x10($a1) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($a1) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($a1) */);
            var_3_3 += 0x20;
            var_5_3 += 0x20;
        } while (var_3_3 != temp_4_2);
    } else {
        do {
            M2C_FIELD(var_5_3, s64 *, 0) = (s64) M2C_FIELD(var_3_3, s64 *, 0);
            M2C_FIELD(var_5_3, s64 *, 8) = (s64) M2C_FIELD(var_3_3, s64 *, 8);
            M2C_FIELD(var_5_3, s64 *, 0x10) = (s64) M2C_FIELD(var_3_3, s64 *, 0x10);
            M2C_FIELD(var_5_3, s64 *, 0x18) = (s64) M2C_FIELD(var_3_3, s64 *, 0x18);
            var_3_3 += 0x20;
            var_5_3 += 0x20;
        } while (var_3_3 != temp_4_2);
    }
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, ($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, ($a1) */);
    M2C_FIELD(var_5_3, s32 *, 8) = (s32) M2C_FIELD(var_3_3, s32 *, 8);
block_21:
    return 0;
}
