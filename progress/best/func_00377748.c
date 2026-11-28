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

M2C_UNK func_00377638(s32, u32, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C71CC(M2C_UNK *, M2C_UNK *, u32);   /* extern */
extern s32 D_00562790;
extern u32 D_00562794;
extern s32 D_0056279C;
extern M2C_UNK D_005627A0;
extern M2C_UNK D_006470C0;

u32 func_00377748(M2C_UNK *arg1, u32 arg2) {
    M2C_UNK *temp_6;
    M2C_UNK *var_17;
    s32 temp_23;
    u32 temp_16;
    u32 temp_18;
    u32 temp_22;
    u32 temp_3;
    u32 var_16;
    u32 var_6;

    var_17 = arg1;
    var_16 = 0;
    func_00378EB8();
    var_6 = arg2;
    if (D_00562794 != 0) {
        temp_16 = 0x800 - D_00562794;
        var_16 = (arg2 < temp_16) ? arg2 : temp_16;
        var_6 = arg2 - var_16;
    }
    temp_18 = var_6 >> 0xB;
    temp_23 = temp_18 << 0xB;
    temp_22 = var_6 - temp_23;
    if (var_16 != 0) {
        if (D_0056279C != D_00562790) {
            D_0056279C = D_00562790;
            func_00377638(D_00562790, 1U, &D_006470C0, &D_005627A0, 1);
        }
        func_004C71CC(var_17, D_00562794 + &D_006470C0, var_16);
        var_17 += var_16;
        temp_3 = D_00562794 + var_16;
        D_00562794 = temp_3;
        if (temp_3 >= 0x800U) {
            D_00562794 = temp_3 - 0x800;
            D_00562790 += 1;
        }
    }
    if (temp_18 != 0) {
        temp_6 = var_17;
        var_17 += temp_23;
        func_00377638(D_00562790, temp_18, temp_6, &D_005627A0, 1);
        D_00562794 = 0;
        D_00562790 += temp_18;
    }
    if (temp_22 != 0) {
        if (D_0056279C != D_00562790) {
            D_0056279C = D_00562790;
            func_00377638(D_00562790, 1U, &D_006470C0, &D_005627A0, 1);
        }
        func_004C71CC(var_17, &D_006470C0, temp_22);
        D_00562794 = temp_22;
    }
    return arg2;
}
