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

void *func_00317658(s32, u8, M2C_UNK);              /* extern */
u32 func_004CB030();                                /* extern */

void *func_001E4C20(void *arg0, s32 arg1) {
    s32 var_6;
    s32 var_7;
    u32 var_17;
    u32 var_17_2;
    void *temp_2;
    void *temp_2_2;
    void *var_2;
    void *var_2_2;
    void *var_3;
    void *var_3_2;
    void *var_3_3;
    void *var_3_4;
    void *var_5;
    void *var_5_2;
    void *var_5_3;
    void *var_6_2;

    var_17 = 0;
    var_5_2 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
    if (var_5_2 != NULL) {
        do {
            if (var_5_2 != arg0) {
                var_6 = 1;
                if (arg1 != 0) {
                    temp_2 = M2C_FIELD(var_5_2, void **, 0x2C);
                    var_3 = temp_2;
                    if (temp_2 != NULL) {
                        if (M2C_FIELD(var_3, s32 *, 0x1C0) != 0) {
                            do {
                                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                            } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
                        }
                        var_5_3 = (M2C_FIELD(var_3, s32 *, 0x1A0) != 0) ? var_3 : NULL;
                    } else {
                        var_5_3 = NULL;
                    }
                    var_3_2 = M2C_FIELD(arg0, void **, 0x2C);
                    if (M2C_FIELD(arg0, void **, 0x2C) != NULL) {
                        if (M2C_FIELD(var_3_2, s32 *, 0x1C0) != 0) {
                            do {
                                var_3_2 = M2C_FIELD(var_3_2, void **, 0x1C0);
                            } while (M2C_FIELD(var_3_2, s32 *, 0x1C0) != 0);
                        }
                        var_2 = (M2C_FIELD(var_3_2, s32 *, 0x1A0) == 0) ? NULL : var_3_2;
                    } else {
                        var_2 = NULL;
                    }
                    var_6 = (((s32) var_5_3 ^ (s32) var_2) != 0) ? 0 : 1;
                }
                var_17 = (var_6 != 0) ? (var_17 + 1) : var_17;
            }
            var_5_2 = M2C_FIELD(var_5_2, void **, 0x14);
        } while (var_5_2 != NULL);
    }
    if (var_17 == 0) {
        return NULL;
    }
    var_17_2 = func_004CB030() % var_17;
    var_5 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
    if (var_5 != NULL) {
loop_21:
        if (var_5 != arg0) {
            var_7 = 1;
            if (arg1 != 0) {
                temp_2_2 = M2C_FIELD(var_5, void **, 0x2C);
                var_3_3 = temp_2_2;
                if (temp_2_2 != NULL) {
                    if (M2C_FIELD(var_3_3, void **, 0x1C0) != NULL) {
                        var_3_3 = M2C_FIELD(var_3_3, void **, 0x1C0);
loop_26:
                        if (M2C_FIELD(var_3_3, void **, 0x1C0) != NULL) {
                            var_3_3 = M2C_FIELD(var_3_3, void **, 0x1C0);
                            goto loop_26;
                        }
                    }
                    var_6_2 = (M2C_FIELD(var_3_3, s32 *, 0x1A0) != 0) ? var_3_3 : NULL;
                } else {
                    var_6_2 = NULL;
                }
                var_3_4 = M2C_FIELD(arg0, void **, 0x2C);
                if (M2C_FIELD(arg0, void **, 0x2C) != NULL) {
                    if (M2C_FIELD(var_3_4, s32 *, 0x1C0) != 0) {
                        do {
                            var_3_4 = M2C_FIELD(var_3_4, void **, 0x1C0);
                        } while (M2C_FIELD(var_3_4, s32 *, 0x1C0) != 0);
                    }
                    var_2_2 = (M2C_FIELD(var_3_4, s32 *, 0x1A0) == 0) ? NULL : var_3_4;
                } else {
                    var_2_2 = NULL;
                }
                var_7 = (((s32) var_6_2 ^ (s32) var_2_2) != 0) ? 0 : 1;
            }
            if ((var_7 == 0) || (var_17_2 -= 1, (var_17_2 != 0))) {
                goto block_39;
            }
            return var_5;
        }
block_39:
        var_5 = M2C_FIELD(var_5, void **, 0x14);
        if (var_5 == NULL) {
            /* Duplicate return node #40. Try simplifying control flow for better match */
            return NULL;
        }
        goto loop_21;
    }
    return NULL;
}
