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

s32 func_00180B98(void *arg0) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_8;
    u32 var_11;
    void *temp_13;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *var_10;

    temp_13 = arg0 + 0x910;
    var_11 = 0;
    var_10 = temp_13 + (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x19C0) + 0x10;
    do {
        temp_3 = ((s32) (var_11 + (var_11 >> 0x1F)) >> 1) * 2;
        temp_2 = var_11 - temp_3;
        temp_3_2 = temp_13 + ((var_11 - temp_3) * 4);
        temp_8 = temp_2 + 2;
        temp_4 = temp_13 + ((temp_2 + 1) * 4);
        M2C_FIELD(var_10, u8 *, 0x700) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x3390);
        var_11 += 1;
        temp_5 = temp_13 + (temp_8 * 4);
        M2C_FIELD(var_10, u8 *, 0x701) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x3391);
        M2C_FIELD(var_10, u8 *, 0x702) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x3392);
        M2C_FIELD(var_10, s8 *, 0x703) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_3_2, u8 *, 0x3393)) / 255);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x707($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x700($a6) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x1067($a6) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x1060($a6) */);
        M2C_FIELD(var_10, u8 *, 0xA20) = (u8) M2C_FIELD(temp_4, u8 *, 0x3390);
        M2C_FIELD(var_10, u8 *, 0xA21) = (u8) M2C_FIELD(temp_4, u8 *, 0x3391);
        M2C_FIELD(var_10, u8 *, 0xA22) = (u8) M2C_FIELD(temp_4, u8 *, 0x3392);
        M2C_FIELD(var_10, s8 *, 0xA23) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_4, u8 *, 0x3393)) / 255);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0xa27($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0xa20($a6) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x1387($a6) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x1380($a6) */);
        M2C_FIELD(var_10, u8 *, 0xD40) = (u8) M2C_FIELD(temp_5, u8 *, 0x3390);
        M2C_FIELD(var_10, u8 *, 0xD41) = (u8) M2C_FIELD(temp_5, u8 *, 0x3391);
        M2C_FIELD(var_10, u8 *, 0xD42) = (u8) M2C_FIELD(temp_5, u8 *, 0x3392);
        M2C_FIELD(var_10, s8 *, 0xD43) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_5, u8 *, 0x3393)) / 255);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0xd47($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0xd40($a6) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x16a7($a6) */);
        var_10 += 0x20;
    } while (var_11 < 0x18U);
    return M2C_ERROR(/* unknown instruction: sdr $v0, 0x16a0($a6) */);
}
