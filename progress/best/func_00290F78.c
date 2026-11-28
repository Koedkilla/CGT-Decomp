/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_002908B0();             /* extern */
void *func_00291558(); /* extern */
void *func_00291608();                              /* extern */
extern M2C_UNK func_00290D30;
extern M2C_UNK func_00290F10;
extern M2C_UNK func_00291B10;
extern M2C_UNK func_00291BF0;
extern M2C_UNK func_00291C60;

s32 func_00290F78(void *arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 var_18;
    s32 var_18_2;
    s32 var_19;
    s32 var_19_2;
    s32 var_20;
    s32 var_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3_2;
    void *var_10;
    void *var_16;
    void *var_16_2;
    void *var_16_3;
    void *var_16_4;
    void *var_16_5;
    void *var_17;
    void *var_17_2;
    void *var_17_3;
    void *var_17_4;
    void *var_2_2;
    void *var_2_3;
    void *var_2_4;
    void *var_2_5;
    void *var_2_6;

    var_17 = arg0;
    var_2 = arg2;
    if (func_002908B0() == 0) {
        sp0 = 0;
        if (arg1 == NULL) {
            var_10 = NULL;
        } else {
            temp_2 = M2C_FIELD(arg1, void **, 4);
            var_10 = func_00291558(M2C_FIELD(temp_2, s32 *, 4), &func_00290D30, 1, arg1 + M2C_FIELD(temp_2, s16 *, 0), &func_00290F10, arg1);
        }
        if (var_10 == NULL) {
            if (arg1 != NULL) {
                temp_2_2 = M2C_FIELD(arg1, void **, 4);
                var_16 = func_00291558(M2C_FIELD(temp_2_2, s32 *, 4), &func_00291C60, 1, arg1 + M2C_FIELD(temp_2_2, s16 *, 0), &func_00290F10, arg1, var_10);
            } else {
                var_16 = NULL;
            }
            var_2 = sp0;
            if (var_16 != NULL) {
                var_2_2 = NULL;
                if (var_17 != NULL) {
                    temp_2_3 = M2C_FIELD(var_17, void **, 4);
                    var_2_2 = func_00291558(M2C_FIELD(temp_2_3, s32 *, 4), &func_00291C60, 1, var_17 + M2C_FIELD(temp_2_3, s16 *, 0), &func_00290F10, var_17);
                }
                if (var_2_2 != NULL) {
                    var_16_2 = M2C_FIELD(var_16, void **, 8);
                    var_17 = M2C_FIELD(var_2_2, void **, 8);
                    var_2_3 = NULL;
                    if (var_16_2 != NULL) {
                        temp_2_4 = M2C_FIELD(var_16_2, void **, 4);
                        var_2_3 = func_00291558(M2C_FIELD(temp_2_4, s32 *, 4), &func_00291BF0, 1, var_16_2 + M2C_FIELD(temp_2_4, s16 *, 0), &func_00290F10, var_16_2);
                    }
                    var_19 = 0;
                    if (var_2_3 != NULL) {
                        var_16_2 = M2C_FIELD(var_2_3, void **, 8);
                        var_19 = M2C_FIELD(var_2_3, s32 *, 0xC);
                    }
                    var_2_4 = NULL;
                    if (var_17 != NULL) {
                        temp_2_5 = M2C_FIELD(var_17, void **, 4);
                        var_2_4 = func_00291558(M2C_FIELD(temp_2_5, s32 *, 4), &func_00291BF0, 1, var_17 + M2C_FIELD(temp_2_5, s16 *, 0), &func_00290F10, var_17);
                    }
                    var_18 = 0;
                    if (var_2_4 != NULL) {
                        var_17 = M2C_FIELD(var_2_4, void **, 8);
                        var_18 = M2C_FIELD(var_2_4, s32 *, 0xC);
                    }
                    var_20 = var_18 & 1;
                    var_2 = sp0;
                    if (var_20 >= (var_19 & 1)) {
                        var_2 = sp0;
                        if ((var_18 & 2) >= (var_19 & 2)) {
                            if ((func_002908B0(var_17, var_16_2) == 0) && ((func_002908B0(var_17, func_00291608()) == 0) || ((var_16_2 != NULL) && (temp_2_6 = M2C_FIELD(var_16_2, void **, 4), (func_00291558(M2C_FIELD(temp_2_6, s32 *, 4), &func_00291B10, 1, var_16_2 + M2C_FIELD(temp_2_6, s16 *, 0), &func_00290F10, var_16_2) != NULL))))) {
                                if (var_16_2 != NULL) {
                                    temp_2_7 = M2C_FIELD(var_16_2, void **, 4);
                                    var_10 = func_00291558(M2C_FIELD(temp_2_7, s32 *, 4), &func_00290D30, 1, var_16_2 + M2C_FIELD(temp_2_7, s16 *, 0), &func_00290F10, var_16_2);
                                } else {
                                    var_10 = NULL;
                                }
                                if (var_10 != NULL) {
                                    goto block_34;
                                }
                                if (var_16_2 != NULL) {
                                    temp_2_8 = M2C_FIELD(var_16_2, void **, 4);
                                    var_16_3 = func_00291558(M2C_FIELD(temp_2_8, s32 *, 4), &func_00291C60, 1, var_16_2 + M2C_FIELD(temp_2_8, s16 *, 0), &func_00290F10, var_16_2, var_10);
                                } else {
                                    var_16_3 = NULL;
                                }
                                var_2 = sp0;
                                if (var_16_3 != NULL) {
                                    if (var_17 != NULL) {
                                        temp_2_9 = M2C_FIELD(var_17, void **, 4);
                                        var_17_2 = func_00291558(M2C_FIELD(temp_2_9, s32 *, 4), &func_00291C60, 1, var_17 + M2C_FIELD(temp_2_9, s16 *, 0), &func_00290F10, var_17);
                                    } else {
                                        var_17_2 = NULL;
                                    }
                                    if (var_17_2 != NULL) {
                                        var_17_3 = M2C_FIELD(var_17_2, void **, 8);
                                        var_16_4 = M2C_FIELD(var_16_3, void **, 8);
loop_62:
                                        var_2_5 = NULL;
                                        if (var_16_4 != NULL) {
                                            temp_2_10 = M2C_FIELD(var_16_4, void **, 4);
                                            var_2_5 = func_00291558(M2C_FIELD(temp_2_10, s32 *, 4), &func_00291BF0, 1, var_16_4 + M2C_FIELD(temp_2_10, s16 *, 0), &func_00290F10, var_16_4);
                                        }
                                        var_19_2 = 0;
                                        if (var_2_5 != NULL) {
                                            var_16_4 = M2C_FIELD(var_2_5, void **, 8);
                                            var_19_2 = M2C_FIELD(var_2_5, s32 *, 0xC);
                                        }
                                        var_2_6 = NULL;
                                        if (var_17_3 != NULL) {
                                            temp_2_11 = M2C_FIELD(var_17_3, void **, 4);
                                            var_2_6 = func_00291558(M2C_FIELD(temp_2_11, s32 *, 4), &func_00291BF0, 1, var_17_3 + M2C_FIELD(temp_2_11, s16 *, 0), &func_00290F10, var_17_3);
                                        }
                                        var_18_2 = 0;
                                        if (var_2_6 != NULL) {
                                            var_17_3 = M2C_FIELD(var_2_6, void **, 8);
                                            var_18_2 = M2C_FIELD(var_2_6, s32 *, 0xC);
                                        }
                                        temp_6 = var_19_2 & 1;
                                        temp_5 = var_18_2 & 1;
                                        temp_4 = var_19_2 & 2;
                                        if (temp_5 >= temp_6) {
                                            temp_3 = var_18_2 & 2;
                                            var_2 = sp0;
                                            if (temp_3 >= temp_4) {
                                                if ((var_20 != 0) || ((temp_6 >= temp_5) && (temp_4 >= temp_3))) {
                                                    if (func_002908B0(var_17_3, var_16_4, temp_6) != 0) {
                                                        goto block_76;
                                                    }
                                                    if (var_17_3 != NULL) {
                                                        temp_2_12 = M2C_FIELD(var_17_3, void **, 4);
                                                        var_17_4 = func_00291558(M2C_FIELD(temp_2_12, s32 *, 4), &func_00291C60, 1, var_17_3 + M2C_FIELD(temp_2_12, s16 *, 0), &func_00290F10, var_17_3);
                                                    } else {
                                                        var_17_4 = NULL;
                                                    }
                                                    if (var_16_4 != NULL) {
                                                        temp_2_13 = M2C_FIELD(var_16_4, void **, 4);
                                                        var_16_5 = func_00291558(M2C_FIELD(temp_2_13, s32 *, 4), &func_00291C60, 1, var_16_4 + M2C_FIELD(temp_2_13, s16 *, 0), &func_00290F10, var_16_4);
                                                    } else {
                                                        var_16_5 = NULL;
                                                    }
                                                    var_2 = sp0;
                                                    if (var_17_4 != NULL) {
                                                        if (var_16_5 != NULL) {
                                                            var_17_3 = M2C_FIELD(var_17_4, void **, 8);
                                                            var_16_4 = M2C_FIELD(var_16_5, void **, 8);
                                                            var_20 = ((var_18_2 ^ 1) & 1) ? 0 : var_20;
                                                            goto loop_62;
                                                        }
                                                        goto block_77;
                                                    }
                                                } else {
                                                    goto block_77;
                                                }
                                            }
                                        } else {
                                            goto block_77;
                                        }
                                    } else {
                                        goto block_77;
                                    }
                                }
                            } else {
block_76:
                                sp0 = arg2;
                                goto block_77;
                            }
                        }
                    }
                } else {
                    goto block_77;
                }
            }
        } else {
block_34:
            temp_3_2 = M2C_FIELD(var_10, void **, 4);
            sp0 = M2C_FIELD(temp_3_2, s32 (**)(void *, void *, M2C_UNK, s32, M2C_UNK, M2C_UNK, void *), 0x14)(var_10 + M2C_FIELD(temp_3_2, s16 *, 0x10), var_17, 1, arg2, 0, 0, var_10);
block_77:
            var_2 = sp0;
        }
    }
    return var_2;
}
