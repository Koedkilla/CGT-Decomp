/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611A60;
extern M2C_UNK D_00611A70;
extern M2C_UNK D_00611A80;
extern M2C_UNK D_00611A90;
extern M2C_UNK D_00611AB0;

s32 gs_pinger_004443a0(void *arg0, void *arg1, s32 arg2) {
    s16 temp_2_2;
    s16 temp_2_3;
    s32 var_2;
    u16 temp_2;
    u8 temp_4;
    u8 temp_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;

    if (arg0 == NULL) {
        func_003543E8(&D_00611A20, 0x85, &D_00611A60);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00611A20, 0x86, &D_00611A70);
    }
    if (arg2 == 0) {
        func_003543E8(&D_00611A20, 0x87, &D_00611A80);
    }
    temp_4 = M2C_FIELD(arg0, u8 *, 0);
    temp_16 = arg0 + 1;
    M2C_FIELD(arg1, u8 *, 0) = temp_4;
    temp_6 = M2C_FIELD(arg0, u8 *, 1);
    temp_16_2 = temp_16 + 1;
    M2C_FIELD(arg1, u8 *, 1) = temp_6;
    temp_16_3 = temp_16_2 + 1;
    temp_2 = M2C_FIELD(temp_16, u8 *, 1) << 8;
    M2C_FIELD(arg1, u16 *, 2) = temp_2;
    temp_16_4 = temp_16_3 + 1;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (temp_2 | M2C_FIELD(temp_16_2, u8 *, 1));
    temp_16_5 = temp_16_4 + 1;
    temp_2_2 = M2C_FIELD(temp_16_3, u8 *, 1) << 8;
    M2C_FIELD(arg1, s16 *, 4) = temp_2_2;
    M2C_FIELD(arg1, s16 *, 4) = (s16) (temp_2_2 | M2C_FIELD(temp_16_4, u8 *, 1));
    temp_2_3 = M2C_FIELD(temp_16_5, u8 *, 1) << 8;
    M2C_FIELD(arg1, s16 *, 6) = temp_2_3;
    M2C_FIELD(arg1, s16 *, 6) = (s16) (temp_2_3 | M2C_FIELD((temp_16_5 + 1), u8 *, 1));
    var_2 = 0;
    if ((temp_4 == 0x91) && (((temp_6 & 0xFF) == 1) || (func_003543E8(&D_00611A20, 0xAE, &D_00611A90), var_2 = 0, (M2C_FIELD(arg1, u8 *, 1) == 1))) && (((u32) (M2C_FIELD(arg1, u16 *, 2) - 1) < 3U) || (func_003543E8(&D_00611A20, 0xB4, &D_00611AB0), var_2 = 0, (((u32) (M2C_FIELD(arg1, u16 *, 2) - 1) < 3U) != 0)))) {
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, ($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x17($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, 0x10($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s3) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, ($s3) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($s3) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($s3) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($s3) */);
        var_2 = 1;
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($s3) */);
    }
    return var_2;
}
