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

M2C_UNK func_001C62C0(void *, void *, M2C_UNK);     /* extern */
s32 func_001D8E78(void *, void *);                  /* extern */
void *func_00317658(s32, u8, M2C_UNK);              /* extern */
s32 func_00318570(void *, void *);                  /* extern */
s32 func_004813B0(s32, s32);                        /* extern */
M2C_UNK func_004819C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819D8(s32, M2C_UNK);                /* extern */
s32 func_004BDAC8();                                /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001FD1E8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_3_2;
    s32 var_20;
    s32 var_2;
    u8 temp_5;
    void *temp_21;
    void *temp_2;
    void *temp_3;
    void *var_17;
    void *var_19;
    void *var_2_2;
    void *var_3;
    void *var_3_2;
    void *var_5;

    var_20 = arg1;
    if ((var_20 != 0x114) || !(func_004BDAC8() & 3)) {
        temp_21 = M2C_FIELD(arg0, void **, 0x1E4);
        if (temp_21 != NULL) {
            temp_3 = M2C_FIELD(temp_21, void **, 0x4C);
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0x2C)(temp_21 + M2C_FIELD(temp_3, s16 *, 0x28)) != 0) {
                var_2 = 1;
                if (!(M2C_FIELD(arg0, f32 *, 0x12FC) > 0.1f)) {
                    var_2 = 0;
                }
                if (var_2 == 0) {
                    temp_5 = M2C_FIELD(arg0, u8 *, 0x11);
                    var_19 = NULL;
                    if (temp_5 != D_0055F920) {
                        var_17 = func_00317658(D_0055F9C0, temp_5, 1);
                        if (var_17 != NULL) {
loop_10:
                            if (var_17 != arg0) {
                                temp_2 = M2C_FIELD(var_17, void **, 0x2C);
                                var_3 = temp_2;
                                if (temp_2 != NULL) {
                                    if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                                        var_3 = M2C_FIELD(var_3, void **, 0x1C0);
loop_14:
                                        if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                                            var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                                            goto loop_14;
                                        }
                                    }
                                    var_5 = (M2C_FIELD(var_3, s32 *, 0x1A0) != 0) ? var_3 : NULL;
                                } else {
                                    var_5 = NULL;
                                }
                                var_3_2 = M2C_FIELD(arg0, void **, 0x2C);
                                if (M2C_FIELD(arg0, void **, 0x2C) != NULL) {
                                    if (M2C_FIELD(var_3_2, s32 *, 0x1C0) != 0) {
                                        do {
                                            var_3_2 = M2C_FIELD(var_3_2, void **, 0x1C0);
                                        } while (M2C_FIELD(var_3_2, s32 *, 0x1C0) != 0);
                                    }
                                    var_2_2 = (M2C_FIELD(var_3_2, s32 *, 0x1A0) == 0) ? NULL : var_3_2;
                                } else {
                                    var_2_2 = NULL;
                                }
                                if (var_5 == var_2_2) {
                                    temp_16 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                                    var_19 = ((u32) (temp_16 - func_00318570(var_17, var_5)) <= 0xF9FU) ? var_17 : var_19;
                                }
                            }
                            var_17 = M2C_FIELD(var_17, void **, 0x14);
                            if ((var_17 != NULL) && (var_19 == NULL)) {
                                goto loop_10;
                            }
                        }
                        if (var_19 != NULL) {
                            goto block_29;
                        }
                    } else {
block_29:
                        if (var_20 == 0x114) {
                            temp_3_2 = func_004BDAC8() & 3;
                            if (temp_3_2 != 0) {
                                var_20 = 0x62;
                                if (temp_3_2 != 1) {

                                } else {
                                    var_20 = 0x61;
                                }
                            } else {
                                var_20 = 0x60;
                            }
                        }
                        if (func_001D8E78(arg0, temp_21) != 0) {
                            temp_16_2 = M2C_FIELD(arg0, s32 *, 0x1060);
                            func_004819C0(temp_16_2, 0x3E4CCCCD);
                            func_004819D8(temp_16_2, 0x3E4CCCCD);
                            if (temp_16_2 != 0) {
                                if (func_004813B0(temp_16_2, var_20) != 0) {
                                    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20);
                                    if (var_19 != NULL) {
                                        func_001C62C0(arg0, var_19, 4);
                                        func_001C62C0(var_19, arg0, 4);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
