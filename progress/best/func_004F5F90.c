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

s32 *func_002997C8(s32);                            /* extern */
M2C_UNK func_00299800(s32 *);                       /* extern */
M2C_UNK func_002A05C0(s32 *, s32, s32);             /* extern */
void *func_004F61C0(void *, s32, s32);              /* extern */

s32 func_004F5F90(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    M2C_UNK *var_17;
    s32 *var_22;
    s32 *var_3;
    s32 temp_18;
    s32 temp_19;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_16;
    s32 var_19;
    s32 var_20;
    s32 var_20_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void *temp_2;
    void *temp_3;

    var_20 = 0;
    if (arg0 != 0) {
        var_2 = 0x16;
        if (arg1 != NULL) {
            if (arg2 != NULL) {
                if (arg3 == ((0xC020 << 0x10) | 0x6935)) {
                    temp_18 = M2C_FIELD(arg1, s32 *, 0x10);
                    temp_2 = func_004F61C0(arg2, temp_18, M2C_FIELD(arg2, s32 *, 0));
                    var_2 = 6;
                    if (temp_2 != NULL) {
                        temp_19 = M2C_FIELD(arg2, s32 *, 4);
                        if (temp_18 & 0x1F) {
                            if ((temp_18 == temp_19) && (temp_2 == M2C_FIELD(arg2, void **, 8))) {
                                var_2 = 0;
                            } else {
                                goto block_16;
                            }
                        } else {
block_16:
                            M2C_FIELD(arg2, s32 *, 4) = temp_18;
                            M2C_FIELD(arg2, void **, 8) = temp_2;
                            temp_2_2 = M2C_FIELD(arg2, s32 (**)(s32), 0x14)(arg0);
                            var_2 = temp_2_2;
                            if (temp_2_2 != 0) {
                                M2C_FIELD(arg2, s32 *, 4) = temp_19;
                                M2C_FIELD(arg2, void **, 8) = M2C_FIELD(arg2, void **, 8);
                            }
                        }
                    }
                } else if (arg3 == ((0xC028 << 0x10) | 0x6936)) {
                    temp_3 = M2C_FIELD(arg2, void **, 8);
                    var_22 = NULL;
                    var_2_2 = 2;
                    if (temp_3 != NULL) {
                        var_2_2 = M2C_FIELD(temp_3, s32 *, 8);
                    }
                    M2C_FIELD(arg1, s32 *, 0x1C) = var_2_2;
                    M2C_FIELD(arg1, s32 *, 0x10) = var_2_2;
                    M2C_FIELD(arg1, s32 *, 0x18) = 0;
                    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 0);
                    var_19 = 0;
                    M2C_FIELD(arg2, M2C_UNK (**)(s32, void *), 0x18)(arg0, arg1);
                    temp_4 = M2C_FIELD(arg1, s32 *, 0x20);
                    var_17 = M2C_FIELD(arg2, M2C_UNK **, 0xC);
                    if (temp_4 != 0) {
                        var_22 = func_002997C8(temp_4 * 4);
                        var_20_2 = 0xC;
                        if (var_22 != NULL) {
                            if (var_17 != NULL) {
                                var_3 = var_22;
                                if (M2C_FIELD(arg1, s32 *, 0x20) > 0) {
                                    var_2_3 = M2C_FIELD(var_17, s32 *, 8);
loop_25:
                                    var_19 += 1;
                                    *var_3 = var_2_3;
                                    var_17 = *var_17;
                                    var_3 += 4;
                                    if (var_17 != NULL) {
                                        if (var_19 < M2C_FIELD(arg1, s32 *, 0x20)) {
                                            var_2_3 = M2C_FIELD(var_17, s32 *, 8);
                                            goto loop_25;
                                        }
                                    }
                                }
                            }
                            var_20 = (var_17 == NULL) ? 0 : 7;
                            goto block_32;
                        }
                    } else {
block_32:
                        if (var_17 != NULL) {
                            var_16 = (var_20 != 0) ? var_20 : var_20;
                            do {
                                var_17 = *var_17;
                                var_19 += 1;
                            } while (var_17 != NULL);
                        } else {
                            var_16 = (var_20 != 0) ? var_20 : var_20;
                        }
                        if (((var_20 == 0) || (var_20 == 7)) && (M2C_FIELD(arg1, s32 *, 0x20) != 0)) {
                            func_002A05C0(var_22, M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x20) * 4);
                        }
                        var_20_2 = var_16;
                        if (M2C_FIELD(arg1, s32 *, 0x20) != 0) {
                            func_00299800(var_22);
                        }
                        M2C_FIELD(arg1, s32 *, 0x20) = var_19;
                    }
                    var_2 = var_20_2;
                } else {
                    goto block_9;
                }
            }
        }
    } else {
block_9:
        var_2 = 0x16;
    }
    return var_2;
}
