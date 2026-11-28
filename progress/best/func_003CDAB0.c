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

s32 func_003C5378(s32);                             /* extern */
M2C_UNK func_003C6E28(M2C_UNK *, s32, s32);         /* extern */
void *func_003CB480(void *, s32, void *, s32);      /* extern */
M2C_UNK func_003CDD20(void *, s32);                 /* extern */
M2C_UNK func_003CE188(void *, s32);                 /* extern */
M2C_UNK func_003CF7A8(void *, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_00563EC0;
extern s32 D_00563ED0;
extern M2C_UNK D_0065EE58;

void func_003CDAB0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_3_2;
    s32 temp_5;
    s32 temp_7;
    s32 var_17;
    s32 var_17_2;
    s32 var_22;
    u32 temp_3;
    void **temp_18;
    void **var_16;
    void *temp_18_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_3;
    void *temp_4;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_6;
    void *temp_7_2;

    temp_7 = arg2 * 0x90;
    var_17 = arg1;
    temp_6 = temp_7 + arg0;
    D_00563EC0 = arg2;
    if (D_00563ED0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
    } else {
        temp_2 = M2C_FIELD(arg0, s32 *, 0x4D0);
        M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
        var_17 = ((temp_2 ^ 1) == 0) ? -1 : var_17;
    }
    temp_18 = (arg2 * 0x90) + arg0;
    temp_4 = *temp_18;
    if (temp_4 != NULL) {
        if (temp_4 != M2C_FIELD(temp_6, void **, 4)) {
            M2C_FIELD(temp_6, void **, 4) = temp_4;
            return;
        }
        temp_3 = M2C_FIELD(temp_4, u32 *, 0x1C);
        if (!((temp_3 >> 0x1E) & 1)) {
            if ((s32) temp_3 >= 0) {
                if ((var_17 != -1) && (temp_2_2 = func_003CB480(temp_4, var_17, temp_6, temp_7), (temp_2_2 != NULL))) {
                    temp_3_2 = M2C_FIELD(temp_2_2, s32 *, 4);
                    temp_5 = func_003C5378(var_17);
                    if (temp_3_2 == 0) {
                        temp_7_2 = *temp_18;
                        temp_3_3 = M2C_FIELD(temp_7_2, void **, 0x20);
                        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, s32, void *), 0x5C)(temp_7_2 + M2C_FIELD(temp_3_3, s16 *, 0x58), temp_5, M2C_FIELD(temp_2_2, s32 *, 0xC), temp_7_2);
                        func_003CF7A8(arg0, M2C_FIELD(temp_2_2, s32 *, 8), arg2, 0, 1, 1);
                    } else if (temp_3_2 == 7) {
                        func_003CE188(arg0, arg2);
                    } else {
                        func_003C6E28(&D_0065EE58, temp_5, M2C_FIELD(temp_2_2, s32 *, 0xC));
                        goto block_16;
                    }
                } else {
                    goto block_17;
                }
            } else {
block_16:
                goto block_17;
            }
        } else {
block_17:
            temp_18_2 = (arg2 * 0x90) + arg0;
            temp_5_2 = M2C_FIELD(temp_18_2, void **, 0);
            if (temp_5_2 != NULL) {
                if (temp_5_2 == M2C_FIELD(temp_18_2, s32 *, 4)) {
                    if ((((u32) M2C_FIELD(temp_5_2, u32 *, 0x1C) >> 5) & 1) == 1) {
                        temp_2_3 = M2C_FIELD(temp_5_2, void **, 0x20);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x74)(temp_5_2 + M2C_FIELD(temp_2_3, s16 *, 0x70), temp_5_2);
                    }
                    if ((((u32) M2C_FIELD(M2C_FIELD(temp_18_2, void **, 0), u32 *, 0x1C) >> 0xC) & 1) == 1) {
                        var_17_2 = M2C_FIELD(temp_18_2, s32 *, 0x88) - 2;
                        var_22 = 0;
                        if (var_17_2 >= 0) {
                            var_16 = (var_17_2 * 4) + 0x10 + temp_18_2;
                            do {
                                temp_5_3 = *var_16;
                                if ((((u32) M2C_FIELD(temp_5_3, u32 *, 0x1C) >> 5) & 1) == 1) {
                                    temp_2_4 = M2C_FIELD(temp_5_3, void **, 0x20);
                                    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *), 0x74)(temp_5_3 + M2C_FIELD(temp_2_4, s16 *, 0x70), temp_5_3);
                                }
                                if ((((u32) M2C_FIELD(*var_16, u32 *, 0x1C) >> 0xC) & 1) != 1) {
                                    var_22 = 1;
                                } else if (var_17_2 <= 0) {
                                    var_22 = 1;
                                } else {
                                    var_16 -= 4;
                                    var_17_2 -= 1;
                                }
                            } while (var_22 == 0);
                        }
                    }
                }
                if (M2C_FIELD(temp_18_2, void **, 0) != NULL) {
                    func_003CDD20(arg0, arg2);
                }
            }
        }
    }
}
