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

extern M2C_UNK D_006236B0;

void func_0010AF68(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_20;
    s32 temp_21;
    s32 temp_2;
    s32 var_2;
    s32 var_3;
    s32 var_6;
    s32 var_7;
    void *temp_10;
    void *temp_11;
    void *temp_12;
    void *temp_13;
    void *var_5;

    temp_21 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE8)(0x10);
    temp_20 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE4)(0x10);
    sp0 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE8)(M2C_FIELD(arg1, s32 *, 0) + arg2);
    sp4 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE4)(M2C_FIELD(arg1, s32 *, 4) + arg3);
    sp8 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE8)(M2C_FIELD(arg1, s32 *, 8));
    spC = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE4)(M2C_FIELD(arg1, s32 *, 0xC));
    temp_13 = arg0 + 0x10;
    temp_10 = arg0 + 0x40;
    temp_11 = arg0 + 0x50;
    temp_12 = arg0 + 0x70;
    var_3 = 0;
    var_2 = 0 * 2;
    do {
        var_7 = 0;
        var_5 = ((var_2 + var_3) * 0x10) + arg0;
        var_6 = 0;
loop_2:
        var_7 += 1;
        M2C_FIELD(var_5, s32 *, 8) = 0;
        M2C_FIELD(var_5, s32 *, 0) = (s32) (sp0 + (var_3 * temp_21));
        M2C_FIELD(var_5, s32 *, 4) = (s32) (sp4 + var_6);
        var_6 += temp_20;
        M2C_FIELD(var_5, s16 *, 0xC) = (s16) temp_21;
        M2C_FIELD(var_5, s16 *, 0xE) = (s16) temp_20;
        var_5 += 0x10;
        if (var_7 < 3) {
            goto loop_2;
        }
        var_3 += 1;
        var_2 = var_3 * 2;
    } while (var_3 < 3);
    M2C_FIELD(temp_13, u16 *, 0xE) = (u16) spC;
    M2C_FIELD((arg0 + 0x20), s32 *, 4) = (s32) (spC + M2C_FIELD(temp_13, s32 *, 4));
    M2C_FIELD((arg0 + 0x30), u16 *, 0xC) = (u16) sp8;
    M2C_FIELD(temp_10, u16 *, 0xE) = (u16) spC;
    M2C_FIELD(temp_10, u16 *, 0xC) = (u16) sp8;
    M2C_FIELD(temp_11, u16 *, 0xC) = (u16) sp8;
    M2C_FIELD(temp_11, s32 *, 4) = (s32) (spC + M2C_FIELD(temp_10, s32 *, 4));
    temp_2 = M2C_FIELD(arg0, s32 *, 0x50) + ((u16) sp8 & 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x70) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_2;
    M2C_FIELD(temp_12, u16 *, 0xE) = (u16) spC;
    M2C_FIELD((arg0 + 0x80), s32 *, 4) = (s32) (((u16) spC & 0xFFFF) + M2C_FIELD(temp_12, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
}
