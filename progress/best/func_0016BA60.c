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

M2C_UNK func_0014CE90(s32);                         /* extern */
u32 func_0014EC20(M2C_UNK *, u32);                  /* extern */
s32 func_0014EE88(M2C_UNK *, u32);                  /* extern */
s32 func_00158C48(M2C_UNK *);                       /* extern */
M2C_UNK func_001ACB68(s32, s32);                    /* extern */
M2C_UNK func_00328720(s32, u32);                    /* extern */
void *func_003E92F0(void *, u32);                   /* extern */
M2C_UNK func_003E9380(void *, void *);              /* extern */
M2C_UNK func_003EF8E8(s32);                         /* extern */
M2C_UNK func_003EFE40(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_004070C0(void *, f32, f32, f32);       /* extern */
extern s32 D_00551FC0;
extern s32 D_00551FD0;
extern s32 D_00552E4C;
extern void *D_0055F930;
extern void *D_0055F97C;
extern void *D_0055F980;
extern void *D_0055F9B8;
extern s32 D_0055FA04;
extern u32 D_0055FA48;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_00627950;

void func_0016BA60(void) {
    s32 *var_20;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_5;
    s32 var_2;
    s32 var_2_2;
    u32 temp_22;
    u32 temp_2;
    u32 var_18;
    void **var_23;
    void *var_16;

    var_18 = 0;
    temp_22 = M2C_FIELD(D_0055F930, u32 *, 0x34);
    if (temp_22 != 0) {
        var_23 = &D_0055F9B8;
        do {
            D_0055FA48 = var_18;
            var_2 = 0;
            if (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) {
                var_20 = (s32 *)0x550000;
            } else {
                var_20 = &D_00552E4C;
                if (D_00552E4C != 0x1D) {
                    if (D_00552E4C < 0x1E) {
                        if (D_00552E4C < 0x1A) {
                            if (D_00552E4C >= 0x16) {
                                var_2 = 0;
                            } else {
                                goto block_12;
                            }
                        } else {
                            goto block_12;
                        }
                    } else {
                        if (D_00552E4C == 0x2D) {
                            goto block_10;
                        }
block_12:
                        var_2 = D_00551FD0;
                    }
                } else {
block_10:
                    var_2 = 0;
                }
            }
            if (var_2 != 0) {
                var_16 = func_003E92F0(D_0055F930, var_18);
            } else {
                var_16 = D_0055F930 + 0x90;
            }
            func_003E9380(D_0055F930, var_16);
            M2C_FIELD(D_0055F97C, void **, 0x5C0) = var_16;
            func_003EF8E8(M2C_FIELD(D_0055F930, s32 *, 0x14));
            func_004070C0(D_0055F97C, M2C_FIELD(var_16, f32 *, 0x10), M2C_FIELD(var_16, f32 *, 0x24), M2C_FIELD(var_16, f32 *, 0x28));
            if (D_006262C8 != 0) {
                temp_5 = M2C_FIELD(*var_23, s32 *, 0x2E4);
                if (temp_5 != 0) {
                    func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), temp_5, 1);
                }
            }
            func_00328720(D_0055FA04, func_0014EC20(&D_00627098, var_18));
            if (((*var_20 == 0x14) || (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) && (D_00551FC0 != 0)) {
                if ((D_006262C8 != 0) && (func_00158C48(&D_00627950) != 0)) {
                    var_2_2 = 0;
                    if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
                        temp_3 = *var_20;
                        if (temp_3 != 0x1D) {
                            if (temp_3 < 0x1E) {
                                if (temp_3 < 0x1A) {
                                    if (temp_3 >= 0x16) {
                                        var_2_2 = 0;
                                    } else {
                                        goto block_36;
                                    }
                                } else {
                                    goto block_36;
                                }
                            } else {
                                if (temp_3 == 0x2D) {
                                    goto block_34;
                                }
block_36:
                                var_2_2 = D_00551FD0;
                            }
                        } else {
block_34:
                            var_2_2 = 0;
                        }
                    }
                    if (var_2_2 != 0) {
                        temp_2 = func_0014EC20(&D_00627098, var_18);
                        if (func_0014EE88(&D_00627098, temp_2) != 0) {
                            temp_2_2 = func_0014EE88(&D_00627098, temp_2);
                            func_001ACB68(temp_2_2 + 0x549, temp_2_2);
                        }
                    } else {
                        goto block_40;
                    }
                } else {
block_40:
                    if (func_0014EE88(&D_00627098, var_18) != 0) {
                        temp_2_3 = func_0014EE88(&D_00627098, var_18);
                        func_001ACB68(temp_2_3 + 0x549, temp_2_3);
                    }
                }
                func_0014CE90(func_0014EE88(&D_00627098, var_18));
            }
            var_18 += 1;
            var_23 += 4;
        } while (var_18 < temp_22);
    }
}
