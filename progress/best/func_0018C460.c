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

M2C_UNK func_00275DE0(void *, M2C_UNK);             /* extern */
M2C_UNK func_003BE220(void *, M2C_UNK);             /* extern */
M2C_UNK func_003BE268(void *, void *);              /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
s32 func_003EAC40();                                /* extern */
s32 func_004BD800(M2C_UNK, M2C_UNK);                /* extern */
extern void *D_00552AF0;
extern void *D_005627C8;
extern void *D_00632834;

void func_0018C460(void *arg0) {
    s32 var_6;
    s32 var_7;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *var_19;

    var_19 = NULL;
    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x1471D8FC);
    temp_3 = M2C_FIELD(D_00632834, void **, 0x78);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x8000);
    func_00275DE0(D_00632834, 0x2ADECD0A);
    temp_4 = M2C_FIELD(D_00632834, void **, 0x74);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_2 = M2C_FIELD(D_00632834, void **, 0x84);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_3 = M2C_FIELD(D_00632834, void **, 0x80);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x15789233);
    temp_2 = M2C_FIELD(arg0, void **, 0x64);
    M2C_FIELD(temp_2, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC8) = 0;
    temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x64)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x60), D_005627C8) == 0) {
        if (M2C_FIELD(arg0, void **, 0x70) == NULL) {
            temp_16 = D_00552AF0;
            if (M2C_FIELD(temp_16, s32 *, 0x70) == 0) {
                M2C_FIELD(temp_16, s32 *, 0x70) = func_004BD800(0x2800, 0x84);
            }
        }
        temp_4_4 = M2C_FIELD(arg0, void **, 0x70);
        var_7 = 0;
        var_6 = 1;
        if (M2C_FIELD(temp_4_4, u8 *, 0) == 0xFF) {
            if (M2C_FIELD(temp_4_4, u8 *, 1) != 0xFE) {
                goto block_10;
            }
            var_7 = 1;
            var_6 = 0;
        } else {
block_10:
            if ((M2C_FIELD(temp_4_4, u8 *, 0) == 0xFE) && (M2C_FIELD(temp_4_4, u8 *, 1) == 0xFF)) {
                var_7 = 1;
                var_6 = 1;
            }
        }
        var_19 = NULL;
        if (var_6 != 1) {
            var_19 = temp_4_4;
            if (var_7 == 1) {
                var_19 = temp_4_4 + 2;
            }
        }
    }
    if (var_19 != NULL) {
        func_003BE268(M2C_FIELD(arg0, void **, 0x64), var_19);
        return;
    }
    temp_4_5 = M2C_FIELD(arg0, void **, 0x64);
    if (func_003EAC40() == 1) {
        func_003BE220(temp_4_5, 0xBDA7ADEB);
        func_003BE220(M2C_FIELD(arg0, void **, 0x64), 0xD3DEB9B3);
        func_003BE220(M2C_FIELD(arg0, void **, 0x64), 0x678F5E23);
        func_003BE220(M2C_FIELD(arg0, void **, 0x64), 0x64E2339F);
        return;
    }
    func_003BE220(temp_4_5, 0x5C2F4B64);
    func_003BE220(M2C_FIELD(arg0, void **, 0x64), 0x5C2F4BD2);
    func_003BE220(M2C_FIELD(arg0, void **, 0x64), 0x5C2F4B09);
}
