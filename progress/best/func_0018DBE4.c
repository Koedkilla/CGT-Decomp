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

M2C_UNK func_0018DE30(void *, M2C_UNK, s32, s32, s32, s32, void *); /* extern */

void func_0018DBE4(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_19;
    s32 temp_3;
    s32 temp_4;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_8;
    s32 temp_8_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_17;
    s32 var_20;
    s32 var_21;
    s32 var_30;
    void *temp_23;

    temp_23 = arg0 + 0x910;
    temp_8 = M2C_FIELD(arg0, s32 *, 0x5AC);
    sp8 = M2C_FIELD(arg0, s32 *, 0x5B0);
    spC = M2C_FIELD(temp_23, s32 *, 0x55C0);
    var_20 = M2C_FIELD(temp_23, s32 *, 0x55A0);
    var_17 = M2C_FIELD(temp_23, s32 *, 0x55A4);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_18 = (var_20 + var_17) * 2;
    sp0 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_4;
    var_21 = M2C_FIELD(temp_23, s32 *, 0x55A8);
    sp4 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_4;
    var_30 = M2C_FIELD(temp_23, s32 *, 0x55AC);
    if (temp_8 < temp_18) {
        temp_lo = (s32) (var_17 * temp_8) / (s32) ((var_20 + var_17) * 2);
        var_20 = (s32) (var_20 * temp_8) / temp_18;
        var_17 = temp_lo;
    }
    temp_7 = (var_21 + var_30) * 2;
    if (sp8 < temp_7) {
        temp_lo_2 = (s32) (var_30 * sp8) / (s32) ((var_21 + var_30) * 2);
        var_21 = (s32) (var_21 * sp8) / temp_7;
        var_30 = temp_lo_2;
    }
    temp_18_2 = var_20 * 2;
    temp_8_2 = sp0 + temp_8;
    temp_6 = var_17 * 2;
    temp_16 = (temp_8 - temp_18_2) - temp_6;
    sp10 = temp_8_2;
    temp_3 = sp4 + sp8;
    sp14 = temp_3;
    func_0018DE30(arg0, 0, temp_8_2 - temp_6, sp4 + var_21, temp_16, spC, (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x140) + temp_23 + 0x4BB0);
    temp_19 = var_30 * 2;
    func_0018DE30(arg0, 1, sp0 + temp_18_2, temp_3 - var_30, temp_16, spC, (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x140) + temp_23 + 0x4E30);
    temp_7_2 = var_21 * 2;
    temp_16_2 = (sp8 - temp_7_2) - temp_19;
    func_0018DE30(arg0, 2, sp0 + var_20, sp4 + temp_7_2, temp_16_2, spC, (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x140) + temp_23 + 0x50B0);
    func_0018DE30(arg0, 3, sp10 - var_17, temp_3 - temp_19, temp_16_2, spC, (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x140) + temp_23 + 0x5330);
}
