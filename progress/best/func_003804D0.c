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

M2C_UNK func_00382388(void *, s32);                 /* extern */
void *func_003823E0(void *, void *);                /* extern */
M2C_UNK func_00382410(void *, void *, void *, s32 *, M2C_UNK, s32 *, s32); /* extern */
s32 func_0042C098(s32, s32, u8 *);                  /* extern */
s32 func_00538D08(M2C_UNK);                         /* extern */
extern void *D_005627C8;
extern u8 D_006073B0;

s32 func_003804D0(void *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 sp20;
    s32 *temp_3_2;
    s32 *temp_7;
    s32 *var_4;
    s32 temp_2_6;
    s32 temp_5;
    s32 var_2;
    s32 var_3;
    u32 *temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;

    sp20 = arg2;
    temp_3 = M2C_FIELD(arg0, void **, 0x30);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s32 *), 0x13C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x138), &sp20);
    if (temp_2 != NULL) {
        temp_5 = ((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 3) & 1;
        if (temp_5 == 1) {
            temp_2_2 = M2C_FIELD(temp_2, u32 **, 0x20);
            *temp_2_2 |= temp_5 << temp_5;
            goto block_10;
        }
        temp_2_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_3, s16 *, 0x270), -1, 0x80003017, 0, 0, D_005627C8);
        goto block_16;
    }
    temp_2_4 = func_003823E0(arg0, (arg1 * 0x18) + arg0);
    if (temp_2_4 == NULL) {
        temp_2_5 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_5, s16 *, 0x270), -1, 0x80003018, 0, 0, D_005627C8);
        goto block_16;
    }
    M2C_FIELD(temp_2_4, s32 *, 4) = 0;
    M2C_FIELD(temp_2_4, s32 *, 0) = sp20;
    M2C_FIELD(temp_2_4, u8 *, 8) = (u8) D_006073B0;
    temp_2_6 = func_00538D08(0xC);
    var_4 = M2C_FIELD(temp_2_4, s32 **, 0x20);
    var_3 = temp_2_6 - 1;
    if (temp_2_6 != 0) {
        do {
            *var_4 = 0;
            var_3 -= 1;
            var_4 += 4;
        } while (var_3 != -1);
    }
    temp_3_2 = M2C_FIELD(temp_2_4, s32 **, 0x20);
    *temp_3_2 |= 8;
    temp_7 = M2C_FIELD(temp_2_4, s32 **, 0x20);
    *temp_7 |= 2;
    M2C_FIELD(temp_2_4, u8 *, 0x24) = (u8) D_006073B0;
    M2C_FIELD(temp_2_4, s32 *, 0x224) = 0;
    M2C_FIELD(temp_2_4, s32 *, 0x228) = 0;
    M2C_FIELD(temp_2_4, u8 *, 0x124) = (u8) D_006073B0;
    func_00382410(arg0, (arg1 * 0x18) + arg0, temp_2_4, temp_7, 1, temp_7, 1);
block_10:
    if (arg3 != NULL) {
        var_2 = func_0042C098(M2C_FIELD(arg0, s32 *, 0x34), sp20, arg3);
    } else {
        var_2 = func_0042C098(M2C_FIELD(arg0, s32 *, 0x34), sp20, &D_006073B0);
    }
    if (var_2 == 0) {
        return 0;
    }
    func_00382388(arg0, var_2);
block_16:
    return 0x80003000;
}
