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

void *func_00317600(void *, s32, u32);              /* extern */
void *func_00317658(void *, s32, u32);              /* extern */

s32 func_003199E0(void *arg0, s32 arg1, s32 (*arg2)(void *), s32 arg3) {
    s32 var_19;
    s32 var_19_2;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    u32 var_17;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_17_4;
    void *temp_18;
    void *temp_18_2;
    void *temp_18_3;
    void *temp_18_4;
    void *var_2_2;
    void *var_2_3;
    void *var_2_4;
    void *var_2_5;
    void *var_4;
    void *var_4_2;
    void *var_4_3;
    void *var_4_4;

    if (arg1 < 0) {
        var_19 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_2:
            var_17 = 0;
            if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_4:
                var_2_2 = func_00317658(arg0, var_19 & 0xFF, var_17);
                var_3 = var_17 + 1;
                if (var_2_2 != NULL) {
                    var_4 = var_2_2;
loop_6:
                    temp_18 = M2C_FIELD(var_2_2, void **, 0x14);
                    var_2 = arg2(var_4);
                    if (var_2 == 0) {
                        var_2_2 = temp_18;
                        var_4 = var_2_2;
                        if (var_2_2 == NULL) {
                            var_3 = var_17 + 1;
                            goto block_9;
                        }
                        goto loop_6;
                    }
                } else {
block_9:
                    var_17 = var_3 & 0xFF;
                    if (var_17 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                        goto block_10;
                    }
                    goto loop_4;
                }
            } else {
block_10:
                var_19 += 1;
                if (var_19 >= (s32) M2C_FIELD(arg0, u8 *, 0x10)) {
                    goto block_20;
                }
                goto loop_2;
            }
        } else {
            goto block_20;
        }
    } else {
        var_17_2 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_14:
            var_2_3 = func_00317658(arg0, arg1 & 0xFF, var_17_2);
            var_3_2 = var_17_2 + 1;
            if (var_2_3 != NULL) {
                var_4_2 = var_2_3;
loop_16:
                temp_18_2 = M2C_FIELD(var_2_3, void **, 0x14);
                var_2 = arg2(var_4_2);
                if (var_2 == 0) {
                    var_2_3 = temp_18_2;
                    var_4_2 = var_2_3;
                    if (var_2_3 == NULL) {
                        var_3_2 = var_17_2 + 1;
                        goto block_19;
                    }
                    goto loop_16;
                }
            } else {
block_19:
                var_17_2 = var_3_2 & 0xFF;
                if (var_17_2 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                    goto block_20;
                }
                goto loop_14;
            }
        } else {
block_20:
            var_2 = 0;
            if (arg3 == 1) {
                if (arg1 >= 0) {
                    var_17_3 = 0;
                    if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_37:
                        var_2_4 = func_00317600(arg0, arg1 & 0xFF, var_17_3);
                        var_3_3 = var_17_3 + 1;
                        if (var_2_4 != NULL) {
                            var_4_3 = var_2_4;
loop_39:
                            temp_18_3 = M2C_FIELD(var_2_4, void **, 0x14);
                            var_2 = arg2(var_4_3);
                            if (var_2 == 0) {
                                var_2_4 = temp_18_3;
                                var_4_3 = var_2_4;
                                if (var_2_4 == NULL) {
                                    var_3_3 = var_17_3 + 1;
                                    goto block_42;
                                }
                                goto loop_39;
                            }
                        } else {
block_42:
                            var_17_3 = var_3_3 & 0xFF;
                            if (var_17_3 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                                goto block_43;
                            }
                            goto loop_37;
                        }
                    } else {
                        goto block_43;
                    }
                } else {
                    var_19_2 = 0;
                    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_25:
                        var_17_4 = 0;
                        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_27:
                            var_2_5 = func_00317600(arg0, var_19_2 & 0xFF, var_17_4);
                            var_3_4 = var_17_4 + 1;
                            if (var_2_5 != NULL) {
                                var_4_4 = var_2_5;
loop_29:
                                temp_18_4 = M2C_FIELD(var_2_5, void **, 0x14);
                                var_2 = arg2(var_4_4);
                                if (var_2 == 0) {
                                    var_2_5 = temp_18_4;
                                    var_4_4 = var_2_5;
                                    if (var_2_5 == NULL) {
                                        var_3_4 = var_17_4 + 1;
                                        goto block_32;
                                    }
                                    goto loop_29;
                                }
                            } else {
block_32:
                                var_17_4 = var_3_4 & 0xFF;
                                if (var_17_4 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                                    goto block_33;
                                }
                                goto loop_27;
                            }
                        } else {
block_33:
                            var_19_2 += 1;
                            if (var_19_2 >= (s32) M2C_FIELD(arg0, u8 *, 0x10)) {
                                goto block_43;
                            }
                            goto loop_25;
                        }
                    } else {
block_43:
                        var_2 = 0;
                    }
                }
            }
        }
    }
    return var_2;
}
