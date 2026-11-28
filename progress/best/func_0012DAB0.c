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

s32 func_0012DAB0(void *arg0, s32 arg1) {
    s32 var_17;
    u32 *temp_5;
    u32 temp_4;
    u32 var_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    var_18 = 0;
    if (M2C_FIELD(temp_3, u32 (**)(void *), 0xCC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xC8)) == 0) {
        goto block_10;
    }
    var_17 = 0;
loop_7:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
    if (var_18 < M2C_FIELD(temp_3_2, u32 (**)(void *), 0xCC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xC8))) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0xD4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xD0)) + var_17;
        temp_4 = M2C_FIELD(temp_5, u32 *, 0);
        var_17 += 0xC;
        if (((temp_4 & 0x3F) != arg1) || !((temp_4 >> 0x14) & 0xFF & M2C_FIELD(arg0, u8 *, 0xE4))) {
            var_18 += 1;
            goto loop_7;
        }
        M2C_FIELD(arg0, u8 *, 0xE4) = (u8) (temp_4 >> 0xC);
        M2C_FIELD(arg0, u16 *, 0xF2) = (u16) M2C_FIELD(temp_5, u16 *, 8);
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        return 1;
    }
block_10:
    return 0;
}
