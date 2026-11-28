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

M2C_UNK func_0027C3D8(s32, void *, s32 *);          /* extern */
M2C_UNK func_0027D990(void *);                      /* extern */
s32 func_003724A0(s32);                             /* extern */
M2C_UNK func_003C1250(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C1A20(void *, M2C_UNK);             /* extern */
void *func_003C1C00(void *, M2C_UNK);               /* extern */
M2C_UNK func_003CBA80();                            /* extern */
extern s32 D_00556574;
extern void *D_005627C8;

void func_0027D1E8(void *arg0) {
    s32 temp_16;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;
    u8 temp_20;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_5;
    void *var_16;

    func_003CBA80();
    temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if (temp_4 != 0) {
        temp_16 = func_003724A0(temp_4) - 1;
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x224)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x220), D_005627C8) == 0) {
            temp_20 = M2C_FIELD(D_005627C8, u8 *, 0x1F8);
            if ((temp_16 != 0) || (temp_20 != 0)) {
                temp_17 = arg0 + 0x24;
                temp_18 = func_003C1C00(temp_17, 0x31CB5943);
                if (temp_16 == 0) {
                    temp_4_2 = M2C_FIELD(temp_17, void **, 0xC);
                    if (temp_4_2 != NULL) {
                        if (M2C_FIELD(temp_4_2, s32 *, 0x10) == 0xEEBD7FEC) {
                            temp_4_3 = M2C_FIELD(arg0, void **, 0x6C) + 0x40;
                            temp_2 = M2C_FIELD(temp_4_3, void **, 0xC);
                            if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x10) == 0x31CB5943)) {
                                func_003C1A20(temp_4_3, 0xB38B5B1C);
                            }
                        }
                    }
                    func_003C1250(temp_18, 1);
                    goto block_14;
                }
                var_16 = arg0 + 0x24;
                if (M2C_FIELD(temp_18, u8 *, 0x3C) == 1) {
                    func_003C1250(temp_18, 0);
block_14:
                    var_16 = arg0 + 0x24;
                }
                temp_17_2 = func_003C1C00(var_16, 0xB38B5B1C);
                if (temp_20 == 0) {
                    temp_4_4 = M2C_FIELD(var_16, void **, 0xC);
                    if (temp_4_4 != NULL) {
                        if (M2C_FIELD(temp_4_4, s32 *, 0x10) == 0xEEBD7FEC) {
                            temp_4_5 = M2C_FIELD(arg0, void **, 0x6C) + 0x40;
                            temp_2_2 = M2C_FIELD(temp_4_5, void **, 0xC);
                            if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, s32 *, 0x10) == 0xB38B5B1C)) {
                                func_003C1A20(temp_4_5, 0x31CB5943);
                            }
                        }
                    }
                    func_003C1250(temp_17_2, 1);
                } else if (M2C_FIELD(temp_17_2, u8 *, 0x3C) != 1) {

                } else {
                    func_003C1250(temp_17_2, 0);
                }
                goto block_31;
            }
            goto block_30;
        }
        if (temp_16 != 0) {
block_31:
            if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x10) == 0xEEBD7FEC) {
                    temp_5 = M2C_FIELD(arg0, void **, 0x6C);
                    temp_3_2 = M2C_FIELD(M2C_FIELD(temp_5, void **, 0x4C), s32 *, 0x10);
                    switch (temp_3_2) {             /* irregular */
                    case 0x31CB5943:
                        var_2 = 2;
block_38:
                        D_00556574 = var_2;
                        break;
                    case 0xB38B5B1C:
                        var_2 = 3;
                        goto block_38;
                    }
                    if (D_00556574 != D_00556574) {
                        func_0027C3D8(M2C_FIELD(arg0, s32 *, 0x68), temp_5, &D_00556574);
                    }
                }
            }
        } else {
block_30:
            func_0027D990(arg0);
        }
    }
}
