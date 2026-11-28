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

s32 func_00189558(void *arg0) {
    s32 temp_11;
    s32 temp_24;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_7;
    u32 var_25;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *var_13;
    void *var_14;
    void *var_15;

    temp_24 = arg0 + 0x910;
    var_25 = 0;
    temp_2 = temp_24 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x1180);
    var_15 = temp_2 + 0x10;
    var_14 = temp_2 + 0x4D0;
    var_13 = temp_2 + 0x270;
    do {
        temp_7 = var_25 << 5;
        temp_3 = ((s32) (var_25 + (var_25 >> 0x1F)) >> 1) * 2;
        temp_2_2 = var_25 - temp_3;
        temp_3_2 = temp_24 + ((var_25 - temp_3) * 4);
        temp_11 = temp_2_2 + 2;
        temp_5 = temp_24 + ((temp_2_2 + 1) * 4);
        M2C_FIELD(var_15, u8 *, 0x20) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x5590);
        var_25 += 1;
        temp_4 = temp_24 + (temp_11 * 4);
        M2C_FIELD(var_15, u8 *, 0x21) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x5591);
        M2C_FIELD(var_15, u8 *, 0x22) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x5592);
        M2C_FIELD(var_15, s8 *, 0x23) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_3_2, u8 *, 0x5593)) / 255);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x27($t3) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x20($t3) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x3d37($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x3d30($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x3d37($v0) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x3d30($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x2eb7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x2eb0($v0) */);
        var_15 += 0x20;
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x2eb7($v0) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x2eb0($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x2037($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x2030($v0) */);
        M2C_FIELD(var_13, u8 *, 0x20) = (u8) M2C_FIELD(temp_5, u8 *, 0x5590);
        M2C_FIELD(var_13, u8 *, 0x21) = (u8) M2C_FIELD(temp_5, u8 *, 0x5591);
        M2C_FIELD(var_13, u8 *, 0x22) = (u8) M2C_FIELD(temp_5, u8 *, 0x5592);
        M2C_FIELD(var_13, s8 *, 0x23) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_5, u8 *, 0x5593)) / 255);
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x27($t1) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, 0x20($t1) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x3f97($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x3f90($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $s2, 0x3f97($v0) */);
        M2C_ERROR(/* unknown instruction: ldr $s2, 0x3f90($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $s2, 0x3117($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $s2, 0x3110($v0) */);
        var_13 += 0x20;
        M2C_ERROR(/* unknown instruction: ldl $s0, 0x3117($v0) */);
        M2C_ERROR(/* unknown instruction: ldr $s0, 0x3110($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $s0, 0x2297($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $s0, 0x2290($v0) */);
        M2C_FIELD(var_14, u8 *, 0x20) = (u8) M2C_FIELD(temp_4, u8 *, 0x5590);
        M2C_FIELD(var_14, u8 *, 0x21) = (u8) M2C_FIELD(temp_4, u8 *, 0x5591);
        M2C_FIELD(var_14, u8 *, 0x22) = (u8) M2C_FIELD(temp_4, u8 *, 0x5592);
        M2C_FIELD(var_14, s8 *, 0x23) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_4, u8 *, 0x5593)) / 255);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x27($t2) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x20($t2) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x41f7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x41f0($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $s0, 0x41f7($v0) */);
        M2C_ERROR(/* unknown instruction: ldr $s0, 0x41f0($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $s0, 0x3377($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $s0, 0x3370($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x3377($v0) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x3370($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x24f7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x24f0($v0) */);
        var_14 += 0x20;
    } while (var_25 < 0x12U);
    return temp_24 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + temp_7);
}
