/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *D_0055F930;
extern void *D_0055F9CC;
extern M2C_UNK D_00629050;
extern M2C_UNK D_00629078;

void func_002796C8(void) {
    s32 temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    func_004C7374(&D_00629050, 0, 0x24);
    func_004C7374(&D_00629078, 0, 0x24);
    M2C_FIELD(&D_00629050, s32 *, 0) = (s32) (M2C_FIELD(&D_00629050, s32 *, 0) & ~1 & ~0xE);
    temp_5 = M2C_FIELD(&D_00629050, s32 *, 0x14) & ~4;
    M2C_FIELD(&D_00629050, s32 *, 0x14) = temp_5;
    M2C_FIELD(&D_00629050, s32 *, 4) = 0x12345679;
    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(&D_00629050, s32 *, 0x14) = (s32) ((M2C_FIELD(&D_00629050, s32 *, 0x14) & ~3) | (M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x30C)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x308), temp_5, D_0055F9CC) & 3));
    temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(&D_00629050, f32 *, 8) = M2C_FIELD(temp_2, f32 (**)(void *, void *), 0x1B4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x1B0), D_0055F9CC);
    temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(&D_00629050, f32 *, 0xC) = M2C_FIELD(temp_2_2, f32 (**)(void *, void *), 0x1CC)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x1C8), D_0055F9CC);
    M2C_FIELD(&D_00629050, s32 *, 0x18) = (s32) M2C_FIELD(D_0055F930, s32 *, 0x2D8);
    M2C_FIELD(&D_00629050, s32 *, 0x1C) = (s32) M2C_FIELD(D_0055F930, s32 *, 0x2DC);
    temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, void *), 0x1BC)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x1B8), &D_00629050 + 0xC, D_0055F9CC);
    M2C_FIELD(&D_00629050, f32 *, 0x10) = 1.0f;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x17($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, 0x10($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x1f($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x18($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x17($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x10($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x1f($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x18($a0) */);
    M2C_FIELD(&D_00629078, s32 *, 0x20) = (s32) M2C_FIELD(&D_00629050, s32 *, 0x20);
    M2C_FIELD(&D_00629078, s32 *, 0x14) = (s32) (M2C_FIELD(&D_00629078, s32 *, 0x14) | 8);
}
