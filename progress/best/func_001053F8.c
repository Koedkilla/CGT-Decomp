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

s32 func_001057B0(M2C_UNK, M2C_UNK *);              /* extern */
s32 func_00122758(M2C_UNK *, void *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_00122880(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001A5860(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_F2E280;
extern M2C_UNK D_F2E298;
extern M2C_UNK D_F2E2C0;
extern M2C_UNK D_F2E3C0;
extern M2C_UNK func_0037FF10;

s32 func_001053F8(void) {
    s32 temp_2;
    s32 var_2;
    void *temp_5;

    M2C_FIELD(&D_F2E3C0, s32 *, -0x1C40) = (s32) M2C_FIELD(&func_0037FF10, s32 *, 0x94);
    M2C_FIELD(&D_F2E3C0, s32 *, 0xC) = 0x5010;
    func_001A5860(0, 0x5010);
    temp_2 = func_001057B0(0x9060, &D_F2E3C0);
    M2C_FIELD(&D_F2E3C0, s32 *, 8) = temp_2;
    func_001057B0(0x9051, &D_F2E3C0);
    func_001057B0(0xA1, (M2C_UNK *)0x840);
    func_001057B0(0xB1, (M2C_UNK *)0x100);
    M2C_FIELD(&D_F2E280, s32 *, -0x1D80) = 2;
    temp_5 = &func_0037FF10 + 0x48;
    M2C_FIELD(&D_F2E298, void **, 0xC) = temp_5;
    M2C_FIELD(&D_F2E2C0, s32 *, -0x1D40) = 0xF4;
    M2C_FIELD(&D_F2E2C0, s32 *, 0xFC) = 1;
    M2C_FIELD(&D_F2E298, s32 *, -0x1D68) = 0;
    M2C_FIELD(&D_F2E280, s32 *, 0x10) = 0;
    M2C_FIELD(&D_F2E280, s32 *, 0xC) = 0;
    M2C_FIELD(&D_F2E280, s32 *, 8) = 0;
    M2C_FIELD(&D_F2E280, M2C_UNK **, 4) = &D_F2E298;
    M2C_FIELD(&D_F2E298, s32 *, 4) = 0;
    M2C_FIELD(&D_F2E298, s32 *, 8) = 1;
    M2C_FIELD(&func_0037FF10, s32 *, 0x48) = 0;
    M2C_FIELD(&func_0037FF10, M2C_UNK **, 0x4C) = &D_F2E2C0;
    M2C_FIELD(&D_F2E2C0, s32 *, 4) = 0;
    var_2 = 1;
    if (func_00122758(&D_F2E280, temp_5, 0xF4, &D_F2E2C0, &D_F2E2C0, &D_F2E298, 1) == 0) {
        func_00122880(&D_F2E280, 0, 0xC0);
        var_2 = temp_2;
    }
    return var_2;
}
