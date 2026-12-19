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

void func_0010F000(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 var_6;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_6_4;

    if (arg1 > 0) {
        temp_2 = 8 - arg1;
        var_6 = 0;
        if (temp_2 > 0) {
            do {
                var_6_2 = 0xF;
loop_4:
                M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($v0) */);
                M2C_ERROR(/* unknown instruction: ldr $a5, ($v0) */);
                M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($v1) */);
                var_6_2 -= 1;
                M2C_ERROR(/* unknown instruction: sdr $a5, ($v1) */);
                if (var_6_2 >= 0) {
                    goto loop_4;
                }
                var_6 += 1;
            } while (var_6 < temp_2);
        }
    } else {
        var_6_3 = 7;
        if (arg1 < 0) {
            temp_3 = -arg1;
            if (temp_3 <= 7) {
                do {
                    var_6_4 = 0xF;
loop_11:
                    M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($v0) */);
                    M2C_ERROR(/* unknown instruction: ldr $a5, ($v0) */);
                    M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($v1) */);
                    var_6_4 -= 1;
                    M2C_ERROR(/* unknown instruction: sdr $a5, ($v1) */);
                    if (var_6_4 >= 0) {
                        goto loop_11;
                    }
                    var_6_3 -= 1;
                } while (var_6_3 >= temp_3);
            }
        }
    }
}
