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

s32 func_001060A0(void *arg0, void *arg1) {
    s32 *var_3_4;
    s32 var_2;
    s32 var_6;
    u32 **var_7;
    u32 *var_3_2;
    u32 temp_4;
    u32 temp_5;
    u32 temp_7;
    u32 var_3_3;
    u32 var_6_2;
    u32 var_8;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *var_2_2;
    void *var_3;
    void *var_4;
    void *var_4_2;

    if (arg0 != NULL) {
        var_2 = 0;
        if (arg1 != NULL) {
            temp_2 = M2C_FIELD(arg0, void **, 0x2C);
            var_3 = temp_2;
            if (temp_2 != NULL) {
                if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                    var_3 = M2C_FIELD(var_3, void **, 0x1C0);
loop_5:
                    if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                        var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                        goto loop_5;
                    }
                }
                var_2_2 = (M2C_FIELD(var_3, s32 *, 0x1A0) == 0) ? NULL : var_3;
            } else {
                var_2_2 = NULL;
            }
            if (var_2_2 != NULL) {
                var_2 = 1;
                if (D_00628730.unkC != 0) {
                    temp_3 = M2C_FIELD(arg1, void **, 0x4C);
                    var_2 = 1;
                    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x164)(arg1 + M2C_FIELD(temp_3, s16 *, 0x160)) != 0) {
                        var_4 = M2C_FIELD(arg0, void **, 0x2C);
                        if (var_4 == NULL) {
                            var_4_2 = NULL;
                        } else {
                            if (M2C_FIELD(var_4, void **, 0x1C0) != NULL) {
                                do {
                                    var_4 = M2C_FIELD(var_4, void **, 0x1C0);
                                } while (M2C_FIELD(var_4, s32 *, 0x1C0) != 0);
                            }
                            var_4_2 = (M2C_FIELD(var_4, s32 *, 0x1A0) == 0) ? NULL : var_4;
                        }
                        temp_4 = M2C_FIELD(var_4_2, u32 *, 0x19C);
                        if ((M2C_FIELD(&D_00628730, u32 ***, 0xC) != NULL) && (var_6 = D_00628730.unkC, var_7 = M2C_FIELD(&D_00628730, u32 ***, 0xC), var_8 = 0, (var_6 != 0))) {
loop_21:
                            var_3_2 = *var_7;
                            var_7 += 4;
loop_26:
                            temp_5 = *var_3_2;
                            var_3_2 += 4;
                            if (temp_5 < temp_4) {
                                var_6 -= 1;
                                var_8 += 1;
                                if (var_6 == 0) {
                                    goto block_28;
                                }
                                goto loop_21;
                            }
                            if (temp_5 == temp_4) {
                                var_3_3 = var_8;
                            } else {
                                goto loop_26;
                            }
                        } else {
block_28:
                            var_3_3 = 0xFFFFFFFF;
                        }
                        var_2 = 0;
                        if (var_3_3 < (u32) D_00628730.unkC) {
                            if (M2C_FIELD(&D_00628730, s32 *, 0x10) == 0) {
                                goto block_37;
                            }
                            var_6_2 = 0;
                            temp_2_2 = (var_3_3 * 8) + M2C_FIELD(&D_00628730, s32 *, 0x10);
                            temp_7 = M2C_FIELD(temp_2_2, u32 *, 4);
                            var_3_4 = M2C_FIELD(temp_2_2, s32 **, 0);
                            if (temp_7 != 0) {
loop_35:
                                var_6_2 += 1;
                                if (*var_3_4 != M2C_FIELD(arg1, s32 *, 4)) {
                                    var_3_4 += 8;
                                    if (var_6_2 >= temp_7) {
                                        goto block_37;
                                    }
                                    goto loop_35;
                                }
                                return 1;
                            }
                            goto block_37;
                        }
                        /* Duplicate return node #38. Try simplifying control flow for better match */
                        return var_2;
                    }
                }
                /* Duplicate return node #38. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_37;
        }
        /* Duplicate return node #38. Try simplifying control flow for better match */
        return var_2;
    }
block_37:
    var_2 = 0;
    return var_2;
}
