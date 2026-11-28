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

extern u8 D_005623E8;

void func_00372968(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_6;
    s32 var_6_2;
    u32 var_7;

    var_7 = 0;
loop_1:
    if (var_7 != D_005623E8) {
        if (var_7 == 0) {
            M2C_ERROR(/* unknown instruction: ldl $v1, 0x27($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $v1, 0x20($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x2f($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, 0x28($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($sp) */);
            M2C_ERROR(/* unknown instruction: sdr $v1, ($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($sp) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($sp) */);
            var_6 = arg0;
            M2C_ERROR(/* unknown instruction: ldl $a6, 0x37($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a6, 0x30($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a7, 0x3f($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a7, 0x38($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a6, 0x17($sp) */);
            M2C_ERROR(/* unknown instruction: sdr $a6, 0x10($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a7, 0x1f($sp) */);
            M2C_ERROR(/* unknown instruction: sdr $a7, 0x18($sp) */);
            var_3 = arg1;
            if ((arg1 | arg0) & 7) {
                do {
                    M2C_ERROR(/* unknown instruction: ldl $a6, 0x7($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a6, ($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a7, 0xf($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a7, 0x8($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a5, 0x1f($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a5, 0x18($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a6, 0x7($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a6, ($a2) */);
                    M2C_ERROR(/* unknown instruction: sdl $a7, 0xf($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a7, 0x8($a2) */);
                    M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($a2) */);
                    M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($a2) */);
                    var_3 += 0x20;
                    var_6 += 0x20;
                } while (var_3 != (arg1 + 0x80));
            } else {
                do {
                    M2C_FIELD(var_6, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
                    M2C_FIELD(var_6, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
                    M2C_FIELD(var_6, s64 *, 0x10) = (s64) M2C_FIELD(var_3, s64 *, 0x10);
                    M2C_FIELD(var_6, s64 *, 0x18) = (s64) M2C_FIELD(var_3, s64 *, 0x18);
                    var_3 += 0x20;
                    var_6 += 0x20;
                } while (var_3 != (arg1 + 0x80));
            }
            M2C_ERROR(/* unknown instruction: ldl $a6, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a6, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a6, 0x7($a2) */);
            M2C_ERROR(/* unknown instruction: sdr $a6, ($a2) */);
            M2C_FIELD(var_6, s32 *, 8) = (s32) M2C_FIELD(var_3, s32 *, 8);
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($sp) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x27($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x20($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x2f($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x28($v0) */);
            M2C_ERROR(/* unknown instruction: ldl $a7, 0x17($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a7, 0x10($sp) */);
            M2C_ERROR(/* unknown instruction: ldl $v1, 0x1f($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $v1, 0x18($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a7, 0x37($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a7, 0x30($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $v1, 0x3f($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $v1, 0x38($v0) */);
        } else {
            temp_2 = var_7 * 0x8C;
            var_3_2 = temp_2 + arg1;
            var_6_2 = temp_2 + arg0;
            temp_2_2 = var_3_2 + 0x80;
            if ((var_3_2 | var_6_2) & 7) {
                do {
                    M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a5, ($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a6, 0xf($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a6, 0x8($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a7, 0x17($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a7, 0x10($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a5, ($a2) */);
                    M2C_ERROR(/* unknown instruction: sdl $a6, 0xf($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a6, 0x8($a2) */);
                    M2C_ERROR(/* unknown instruction: sdl $a7, 0x17($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a7, 0x10($a2) */);
                    M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a2) */);
                    M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a2) */);
                    var_3_2 += 0x20;
                    var_6_2 += 0x20;
                } while (var_3_2 != temp_2_2);
            } else {
                do {
                    M2C_FIELD(var_6_2, s64 *, 0) = (s64) M2C_FIELD(var_3_2, s64 *, 0);
                    M2C_FIELD(var_6_2, s64 *, 8) = (s64) M2C_FIELD(var_3_2, s64 *, 8);
                    M2C_FIELD(var_6_2, s64 *, 0x10) = (s64) M2C_FIELD(var_3_2, s64 *, 0x10);
                    M2C_FIELD(var_6_2, s64 *, 0x18) = (s64) M2C_FIELD(var_3_2, s64 *, 0x18);
                    var_3_2 += 0x20;
                    var_6_2 += 0x20;
                } while (var_3_2 != temp_2_2);
            }
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($a2) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, ($a2) */);
            M2C_FIELD(var_6_2, s32 *, 8) = (s32) M2C_FIELD(var_3_2, s32 *, 8);
        }
    }
    var_7 += 1;
    if (var_7 < 4U) {
        goto loop_1;
    }
}
