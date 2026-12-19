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

s32 *func_00110950(void *);                         /* extern */
s32 *func_001109D8(void *);                         /* extern */
s32 *func_00110C10(void *);                         /* extern */
s32 func_00116E20(void *, s32 *);                   /* extern */
s32 *func_00117280(void *);                         /* extern */
s32 func_001F9D08(void *);                          /* extern */
s32 func_00240270(s32, s32 *);                      /* extern */
extern s8 D_0055F920;

s32 *func_00110F78(void *arg0, s32 arg3) {
    s32 **var_16_2;
    s32 **var_17_2;
    s32 **var_4;
    s32 *temp_2_4;
    s32 *temp_5;
    s32 *temp_5_2;
    s32 *temp_5_3;
    s32 *var_19;
    s32 *var_2;
    s32 *var_3;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 var_16;
    s32 var_17;
    s32 var_22;
    s32 var_2_2;
    s32 var_3_2;
    s32 var_7;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_7 = arg3;
    var_19 = NULL;
    if ((M2C_FIELD(arg0, s32 *, 0) == 1) && (temp_3 = M2C_FIELD(arg0, void **, 0x4C), temp_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x12C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x128)), var_7 = 1, (temp_2 != 0))) {
        var_4 = arg0 + 0x254;
        var_3 = M2C_FIELD(arg0, s32 **, 0x254);
loop_3:
        var_4 += 0x18;
        if ((var_3 != NULL) && (M2C_FIELD(var_3, s32 *, 0) == 1)) {
            if (M2C_FIELD(var_3, s32 *, 0x720) == temp_2) {
                var_19 = var_3;
            } else {
                goto block_8;
            }
        } else {
block_8:
            if ((s32) var_4 < (s32) (arg0 + 0x29C)) {
                var_3 = *var_4;
                goto loop_3;
            }
            var_19 = NULL;
        }
        var_2 = var_19;
        if (var_19 != NULL) {

        } else {
            goto block_14;
        }
    } else {
block_14:
        temp_2_2 = M2C_FIELD(arg0, void **, 0x480);
        var_16 = 1;
        var_22 = 0;
        var_17 = 0;
        var_3_2 = 0;
        if (temp_2_2 != NULL) {
            var_3_2 = ((M2C_FIELD(temp_2_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
        }
        temp_5 = M2C_FIELD(arg0, s32 **, 0x720);
        if (var_3_2 != 0) {
            var_17 = ((u64) M2C_FIELD(arg0, u64 *, 0x770) >> 0x2C) & 1;
        }
        if (temp_5 != NULL) {
            temp_4 = M2C_FIELD(temp_5, s32 *, 0);
            if (temp_4 == 0) {
                var_16 = !(((u64) M2C_FIELD(arg0, u64 *, 0x770) >> 0x26) & 1) ? 0 : 1;
            }
            if (temp_4 == 1) {
                var_16 = (((u64) M2C_FIELD(arg0, u64 *, 0x770) >> 0x26) & 1) ? ((var_17 != 0) ? var_16 : 0) : var_16;
            }
            if (temp_4 == 1) {
                temp_3_2 = M2C_FIELD(temp_5, void **, 0x4C);
                if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32 *, M2C_UNK, s32), 0xDC)(temp_5 + M2C_FIELD(temp_3_2, s16 *, 0xD8), temp_5, 1, var_7) != 0) {
                    if (var_17 != 0) {
                        var_16 = 0;
                        var_22 = 1;
                        goto block_27;
                    }
                    goto block_29;
                }
            }
            goto block_27;
        }
block_27:
        if (var_17 == 0) {
block_29:
            if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
                goto block_30;
            }
            goto block_34;
        }
block_30:
        temp_5_2 = M2C_FIELD(arg0, s32 **, 0x720);
        if ((temp_5_2 != NULL) && (func_00116E20(arg0, temp_5_2) != 0) && (var_16 != 0)) {
            var_2 = M2C_FIELD(arg0, s32 **, 0x720);
        } else {
block_34:
            var_2 = func_00117280(arg0);
            if (var_2 == NULL) {
                if (((u64) M2C_FIELD(arg0, u64 *, 0x770) >> 0x26) & 1) {
                    var_19 = NULL;
                    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
                        temp_2_3 = func_001F9D08(arg0);
                        var_16_2 = arg0 + 0x254;
                        if (temp_2_3 == 0) {
                            goto block_47;
                        }
                        var_17_2 = var_16_2;
loop_41:
                        temp_5_3 = *var_16_2;
                        if ((temp_5_3 != NULL) && (*temp_5_3 == 0)) {
                            if (func_00240270(temp_2_3, temp_5_3) != 1) {
                                goto block_46;
                            }
                            var_19 = *var_17_2;
                        } else {
block_46:
                            var_16_2 += 0x18;
                            var_17_2 += 0x18;
                            if ((s32) var_16_2 >= (s32) (arg0 + 0x29C)) {
block_47:
                                var_19 = NULL;
                            } else {
                                goto loop_41;
                            }
                        }
                    }
                }
                if (var_22 != 0) {
                    var_19 = func_00110950(arg0);
                }
                var_2 = var_19;
                if (var_19 == NULL) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x480);
                    var_2_2 = 0;
                    if (temp_3_3 != NULL) {
                        var_2_2 = M2C_FIELD(temp_3_3, s32 *, 0x3E8) != 2;
                    }
                    if ((var_2_2 == 0) || (temp_2_4 = func_001109D8(arg0), var_2 = temp_2_4, (temp_2_4 == NULL))) {
                        var_2 = func_00110C10(arg0);
                    }
                }
            }
        }
    }
    return var_2;
}
