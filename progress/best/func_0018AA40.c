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

M2C_UNK func_0018AC78(void *, u16 *, u16 *, u16 *, u16 *, s32 *, s32 *, u16 *, u16 *); /* extern */

void func_0018AA40(void *arg0) {
    u16 sp10;
    u16 sp14;
    u16 sp18;
    u16 sp1C;
    s32 sp20;
    s32 sp24;
    u16 sp28;
    u16 sp2C;
    s16 temp_10;
    s16 temp_11;
    s16 temp_2;
    s16 temp_3;
    s16 temp_4_5;
    s16 temp_5_2;
    s16 temp_6;
    s16 temp_8;
    s32 temp_18;
    s32 temp_19;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_23;
    void *temp_16;

    var_23 = 0;
    var_22 = 0;
    var_21 = 0;
    var_20 = 0;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_18 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_5;
    temp_16 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + arg0 + 0x980;
    temp_19 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_5;
    if (M2C_FIELD(arg0, s32 *, 0x5ED4) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_22 = (s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 3)) >> 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5ED8) == 0) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_21 = (s32) ((temp_4_2 > -1) ? temp_4_2 : (temp_4_2 + 3)) >> 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EDC) == 0) {
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_23 = (s32) ((temp_4_3 > -1) ? temp_4_3 : (temp_4_3 + 3)) >> 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EE0) == 0) {
        temp_4_4 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_20 = (s32) ((temp_4_4 > -1) ? temp_4_4 : (temp_4_4 + 3)) >> 2;
    }
    func_0018AC78(arg0, &sp10, &sp14, &sp18, &sp1C, &sp20, &sp24, &sp28, &sp2C);
    sp20 = sp20 + temp_18 + M2C_FIELD(arg0, s32 *, 0x4DC);
    sp24 = M2C_FIELD(arg0, s32 *, 0x4E0) + (sp24 + temp_19);
    temp_11 = (u16) sp20 - sp28;
    temp_5_2 = (u16) sp20 + sp28;
    temp_10 = (u16) sp24 - sp2C;
    temp_4_5 = (temp_10 - sp18) - var_22;
    temp_2 = (u16) sp24 + sp2C;
    temp_8 = (temp_11 - sp10) - var_23;
    temp_3 = (u16) sp20 + sp14 + (sp28 + var_20);
    temp_6 = (u16) sp24 + sp1C + (sp2C + var_21);
    M2C_FIELD(temp_16, s16 *, 0x90) = temp_3;
    M2C_FIELD(temp_16, s16 *, 0xF2) = temp_6;
    M2C_FIELD(temp_16, u16 *, 0x10) = (u16) sp20;
    M2C_FIELD(temp_16, u16 *, 0x12) = (u16) sp24;
    M2C_FIELD(temp_16, s16 *, 0x30) = temp_5_2;
    M2C_FIELD(temp_16, s16 *, 0x32) = temp_4_5;
    M2C_FIELD(temp_16, s16 *, 0x50) = temp_5_2;
    M2C_FIELD(temp_16, s16 *, 0x52) = temp_10;
    M2C_FIELD(temp_16, s16 *, 0x70) = temp_3;
    M2C_FIELD(temp_16, s16 *, 0x72) = temp_10;
    M2C_FIELD(temp_16, s16 *, 0x92) = temp_2;
    M2C_FIELD(temp_16, s16 *, 0xB0) = temp_5_2;
    M2C_FIELD(temp_16, s16 *, 0xB2) = temp_2;
    M2C_FIELD(temp_16, s16 *, 0xD0) = temp_5_2;
    M2C_FIELD(temp_16, s16 *, 0xD2) = temp_6;
    M2C_FIELD(temp_16, s16 *, 0xF0) = temp_11;
    M2C_FIELD(temp_16, s16 *, 0x110) = temp_11;
    M2C_FIELD(temp_16, s16 *, 0x112) = temp_2;
    M2C_FIELD(temp_16, s16 *, 0x130) = temp_8;
    M2C_FIELD(temp_16, s16 *, 0x132) = temp_2;
    M2C_FIELD(temp_16, s16 *, 0x1B2) = temp_4_5;
    M2C_FIELD(temp_16, s16 *, 0x150) = temp_8;
    M2C_FIELD(temp_16, s16 *, 0x172) = temp_10;
    M2C_FIELD(temp_16, s16 *, 0x190) = temp_11;
    M2C_FIELD(temp_16, s16 *, 0x1B0) = temp_5_2;
    M2C_FIELD(temp_16, s16 *, 0x152) = temp_10;
    M2C_FIELD(temp_16, s16 *, 0x170) = temp_11;
    M2C_FIELD(temp_16, s16 *, 0x192) = temp_4_5;
}
