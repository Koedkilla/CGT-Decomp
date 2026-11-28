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

M2C_UNK func_003E02C8(void *, s32);                 /* extern */
M2C_UNK func_003EB108(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_003EDDB8(void *, s32);                 /* extern */
M2C_UNK func_003EDE98(void *);                      /* extern */
M2C_UNK func_003F50B8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0040A7B8(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0040A830(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0040BC68(void *);                      /* extern */
M2C_UNK func_0040BD58(void *);                      /* extern */
M2C_UNK func_0040C4D0(void *, M2C_UNK);             /* extern */
extern s32 D_0055F714;
extern void *D_0055F988;
extern void *D_00563F88;
extern s32 D_00662AB0;
extern void *D_00662B00;
extern void *D_00662B04;

void func_0040B7D8(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f1;
    f32 var_f2;
    s32 temp_20;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_5_2;
    s64 temp_5;
    u32 temp_21;
    void **var_6;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *var_16;
    void *var_16_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 4);
        var_6 = NULL;
        if (temp_3 & 2) {
            var_6 = arg0 + 0x50;
        }
        if ((var_6 != NULL) && ((((temp_3 >> 3) & 1) && (D_0055F714 == M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0xCC))) || ((temp_2 = M2C_FIELD(arg0, void **, 0x2C), (temp_2 != NULL)) && (D_0055F714 == M2C_FIELD(M2C_FIELD(temp_2, void **, 0x5C), s32 *, 0xCC))))) {
            temp_2_2 = *var_6;
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void **), 0xC)(var_6 + M2C_FIELD(temp_2_2, s16 *, 8), arg0, var_6);
        }
        temp_f4 = M2C_FIELD(arg0, f32 *, 0x3C);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x40);
        if (temp_f4 != temp_f3) {
            var_f1 = M2C_FIELD(D_0055F988, f32 *, 0xB0) * 0.1f;
            if (fabsf(temp_f4 - temp_f3) <= var_f1) {
                M2C_FIELD(arg0, f32 *, 0x3C) = temp_f3;
            } else {
                if (temp_f4 < temp_f3) {
                    var_f1 = -var_f1;
                }
                M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (temp_f4 - var_f1);
            }
        }
        func_0040BD58(arg0);
        if (!(((s32) M2C_FIELD(arg0, s32 *, 4) >> 3) & 1)) {
            M2C_FIELD(M2C_FIELD(D_00563F88, void **, 0x14), s64 *, 0x1C8) = 5;
            temp_18 = M2C_FIELD(arg0, void **, 0x34);
            temp_16 = M2C_FIELD(D_00563F88, void **, 0x14);
            if (M2C_FIELD(temp_18, s32 *, 0x28) != 0) {
                temp_21 = (((s64) (M2C_FIELD(temp_18, s64 *, 0x70) << 0xA) >> 0x20) & 3) + 1;
                if ((M2C_FIELD(temp_18, u16 *, 0x1C) ^ 0xFFFF) == 0) {
                    func_003EB108(temp_16, temp_18, 0);
                    temp_19 = M2C_FIELD(temp_16, void **, 0x318);
                    temp_20 = M2C_FIELD(temp_19, s32 *, 0x24);
                    if ((temp_20 != 0) && (D_00662AB0 == 0)) {
                        if (M2C_FIELD(temp_19, s32 *, 0x30) & 2) {
                            func_003E02C8(temp_19, temp_20);
                        }
                        func_003EDDB8(temp_16, temp_20);
                    } else {
                        func_003EDE98(temp_16);
                        D_00662AB0 = 0;
                    }
                    M2C_FIELD(temp_16, void **, 0xDFC) = temp_18;
                    M2C_FIELD(temp_19, s32 *, 0x24) = 0;
                    M2C_FIELD(temp_16, s64 *, 0x830) = (s64) ((0xDEAD << 0x10) | 0xAA55);
                    M2C_FIELD(temp_16, s32 *, 0) = (s32) (M2C_FIELD(temp_16, s32 *, 0) | 0xD);
                }
                temp_3_2 = D_00662B00;
                D_00662B00 = temp_18;
                D_00662B04 = temp_3_2;
                M2C_FIELD(temp_16, void **, 0x24) = temp_18;
                temp_5 = M2C_FIELD(temp_16, s64 *, 0x1C8);
                if ((M2C_FIELD(temp_16, s64 *, 0x840) != temp_5) || (M2C_FIELD(temp_16, s64 *, 0x830) != M2C_FIELD(temp_18, s64 *, 0x50)) || (M2C_FIELD(temp_16, s64 *, 0x820) != (M2C_FIELD(temp_18, s64 *, 0x58) | M2C_FIELD(temp_16, s64 *, 0xDF0)))) {
                    M2C_FIELD(temp_16, s64 *, 0x840) = temp_5;
                    temp_5_2 = M2C_FIELD(temp_16, s32 *, 0);
                    M2C_FIELD(temp_16, s64 *, 0x820) = (s64) (M2C_FIELD(temp_18, s64 *, 0x58) | M2C_FIELD(temp_16, s64 *, 0xDF0));
                    M2C_FIELD(temp_16, s32 *, 0) = (s32) (temp_5_2 | 0x1C);
                    M2C_FIELD(temp_16, s64 *, 0x830) = (s64) M2C_FIELD(temp_18, s64 *, 0x50);
                    if (temp_21 >= 2U) {
                        M2C_FIELD(temp_16, s32 *, 0) = (s32) (temp_5_2 | 0x1E);
                        M2C_FIELD(temp_16, s64 *, 0x810) = (s64) M2C_FIELD(temp_18, s64 *, 0x60);
                    }
                    M2C_FIELD(temp_16, s32 *, 0) = (s32) (M2C_FIELD(temp_16, s32 *, 0) | 1);
                }
            }
            var_16 = M2C_FIELD(arg0, void **, 0x2C);
            if (var_16 != NULL) {
                do {
                    func_0040A830(var_16, M2C_FIELD(arg0, s32 *, 0x24), 0);
                    var_16 = M2C_FIELD(var_16, void **, 0x64);
                } while (var_16 != NULL);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 1) {
            temp_2_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
            if (temp_2_3 >= 0) {
                var_f2 = (f32) temp_2_3;
            } else {
                var_f2 = 2.0f * (f32) ((temp_2_3 & 1) | ((u32) temp_2_3 >> 1));
            }
            temp_f3_2 = M2C_FIELD(arg0, f32 *, 0xC);
            temp_f0 = (var_f2 * 0.001f) - M2C_FIELD(arg0, f32 *, 8);
            if (!(temp_f3_2 <= temp_f0)) {
                if (M2C_FIELD(arg0, f32 *, 0x1C) != 1.0f) {
                    func_0040BC68(arg0);
                }
            } else {
                temp_f2 = M2C_FIELD(arg0, f32 *, 0x10);
                if (temp_f2 != 0.0f) {
                    if (!((1.0f - ((temp_f0 - temp_f3_2) / temp_f2)) <= 0.0f)) {
                        var_16_2 = M2C_FIELD(arg0, void **, 0x2C);
                        if (var_16_2 != NULL) {
loop_47:
                            func_0040A7B8(var_16_2, 0x437F0000 * 0x01010101, 0x437F0000);
                            var_16_2 = M2C_FIELD(var_16_2, void **, 0x64);
                            if (var_16_2 != NULL) {
                                goto loop_47;
                            }
                        }
                    } else {
                        goto block_44;
                    }
                } else {
block_44:
                    func_0040C4D0(arg0, 0);
                }
            }
        }
        func_003F50B8(M2C_FIELD(D_00563F88, void **, 0x14), 0, 0);
    }
}
