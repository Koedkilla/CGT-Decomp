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

s32 func_001093A8(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_00109E08(M2C_UNK *, u32);              /* extern */
s32 func_0010A3C8(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_002728F0(s32, M2C_UNK);                /* extern */
s32 func_00282F80(M2C_UNK, s32);                    /* extern */
M2C_UNK func_00285FE8(void *, s32, s32, s32);       /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
void *func_003C1C00(void *, M2C_UNK);               /* extern */
M2C_UNK func_003CBA80();                            /* extern */
extern s32 D_00552E58;
extern s32 D_005564F4;
extern void *D_00556978;
extern void *D_0055F9CC;
extern void *D_005627C8;
extern M2C_UNK D_006236B0;
extern s32 D_00626118;
extern M2C_UNK D_00627098;
extern void *D_00632834;
extern s32 D_006335A0;

void func_002890E0(void *arg0) {
    s32 temp_16_2;
    s32 temp_17_2;
    s32 temp_2;
    s32 var_22;
    s32 var_4;
    u32 temp_16;
    u32 temp_17;
    u32 var_5;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;

    func_003CBA80();
    var_4 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x68) != 0) && ((D_00626118 == 0) || (D_00626118 == 1))) {
        var_4 = 1;
    }
    if (var_4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
            temp_17 = M2C_FIELD(&D_006236B0, u32 *, 0x2A84);
            var_22 = 0;
            temp_16 = M2C_FIELD(&D_006236B0, u32 *, 0x2A80);
            temp_3 = func_003C1C00(arg0 + 0x24, 0x5A6A0C33);
            temp_2 = M2C_FIELD(temp_3, s32 *, 0x1C);
            if (temp_17 >= 2U) {
                M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (temp_2 | 0x8000);
                temp_4 = M2C_FIELD(D_00632834, void **, 0x84);
                M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
            } else {
                M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (temp_2 & 0xFFFF7FFF);
                temp_5 = M2C_FIELD(D_00632834, void **, 0x84);
                M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
            }
            M2C_FIELD(&D_006236B0, s32 *, 0x2A68) = 0;
            if (func_00282F80(0x61, M2C_FIELD(&D_00627098, s32 *, 0xC)) != 0) {
                if (temp_16 < temp_17) {
                    var_5 = temp_16 + 1;
                    goto block_25;
                }
            } else if (func_00282F80(0x60, M2C_FIELD(&D_00627098, s32 *, 0xC)) != 0) {
                if (temp_16 >= 2U) {
                    var_5 = temp_16 - 1;
                    goto block_25;
                }
            } else if (func_00282F80(0x62, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 0) {
                if (func_00282F80(0x63, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 0) {
                    if (func_00282F80(0x64, M2C_FIELD(&D_00627098, s32 *, 0xC)) != 0) {
                        temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
                        temp_17_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *), 0xC4)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0xC0), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8);
                        temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
                        temp_16_2 = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0xC8), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8);
                        M2C_FIELD(D_00556978, s32 *, 0x80) = 0x09E02EB1;
                        func_00285FE8(D_00556978, M2C_FIELD(&D_00627098, s32 *, 8), temp_17_2, temp_16_2);
                        if (func_0010A3C8(&D_006236B0, temp_17_2, temp_16_2) >= 0) {
                            func_002728F0(D_005564F4, 0x1A);
                            func_003BC678(D_006335A0, 0x692031E5, 4);
                        }
                    }
                } else if (temp_16 != temp_17) {
                    var_5 = temp_17;
                    goto block_25;
                }
            } else if (temp_16 != 1) {
                var_5 = 1;
block_25:
                var_22 = 1;
                func_00109E08(&D_006236B0, var_5);
            }
            if (var_22 != 0) {
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x62E, 0, D_0055F9CC);
                if (func_001093A8(&D_006236B0, 1) >= 0) {
                    M2C_FIELD(arg0, s32 *, 0x64) = 1;
                    func_002728F0(D_005564F4, 0x19);
                    func_003BC678(D_006335A0, 0x692031E5, 4);
                }
            }
        }
    }
}
