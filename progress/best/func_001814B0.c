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

M2C_UNK func_001815F8(void *, M2C_UNK, s32, s32, s32, s32, s32, void *, void *, void *); /* extern */

void func_001814B0(void *arg0) {
    s32 temp_19;
    s32 temp_20;
    s32 temp_21;
    s32 temp_23;
    s32 temp_30;
    s32 temp_4;
    s32 temp_5;
    s32 var_18;
    s32 var_5;
    s32 var_6;
    void *temp_11;
    void *temp_22;
    void *temp_2;

    temp_22 = arg0 + 0x910;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_19 = (s32) M2C_FIELD(arg0, s32 *, 0x5B0) >> 1;
    temp_20 = M2C_FIELD(arg0, s32 *, 0x5AC);
    var_5 = temp_19;
    var_18 = temp_19;
    temp_21 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_4;
    temp_30 = M2C_FIELD(temp_22, s32 *, 0x33BC);
    if (temp_20 < temp_19) {
        var_18 = temp_20;
        var_5 = var_18;
    }
    temp_23 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_4 + temp_19;
    temp_11 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x19C0) + temp_22;
    func_001815F8(arg0, 0, temp_21 + var_5, temp_23, var_18, temp_19, temp_30, temp_11 + 0x710, temp_11 + 0xA30, temp_11 + 0xD50);
    var_6 = (temp_21 + temp_20) - var_18;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x5AC);
    temp_2 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x19C0) + temp_22;
    if (temp_5 < (var_18 * 2)) {
        var_6 = temp_21 + var_18;
        var_18 = temp_5 - var_18;
    }
    func_001815F8(arg0, 1, var_6, temp_23, var_18, temp_19, temp_30, temp_2 + 0x1070, temp_2 + 0x1390, temp_2 + 0x16B0);
}
