/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002A06C0(s32, void *, s8);             /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32);     /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_0061E0C0;
extern M2C_UNK D_0061E0E0;
extern M2C_UNK D_0061E100;

s32 func_004FDD20(void *arg0, s32 arg1) {
    M2C_UNK *var_5;
    s32 temp_16;
    s32 var_16;
    s8 temp_17;
    s8 temp_17_2;
    s8 temp_6;

    temp_17 = M2C_FIELD(arg0, s8 *, 1);
    temp_6 = M2C_FIELD(arg0, s8 *, 0);
    temp_17_2 = (temp_17 >= 0x100) ? -1 : temp_17;
    switch (temp_6) {                               /* irregular */
    case 0xC:
        var_16 = arg1 + 0xD9;
        func_004C7374(var_16, 0, 0x100);
        func_002A06C0(var_16, arg0 + 2, temp_17_2);
        M2C_FIELD((temp_17_2 + arg1), s8 *, 0xD9) = 0;
        var_5 = &D_0061E0C0;
block_8:
        func_002A0890(7, var_5, var_16);
        break;
    case 0xF:
        var_16 = arg1 + 0x1D9;
        func_004C7374(var_16, 0, 0x100);
        func_002A06C0(var_16, arg0 + 2, temp_17_2);
        M2C_FIELD((temp_17_2 + arg1), s8 *, 0x1D9) = 0;
        var_5 = &D_0061E0E0;
        goto block_8;
    case 0x38:
        temp_16 = arg1 + 0x2D9;
        func_004C7374(temp_16, 0, 0x100);
        func_002A06C0(temp_16, arg0 + 2, temp_17_2);
        M2C_FIELD((temp_17_2 + arg1), s8 *, 0x2D9) = 0;
        func_002A0890(7, &D_0061E100, temp_16);
        break;
    }
    return 0;
}
