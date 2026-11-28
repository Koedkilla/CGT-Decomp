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

s32 func_001F9D08();                          /* extern */
s32 func_00240270();                      /* extern */
s32 func_0053F4F0();     /* extern */
extern s8 D_0055F920;

s32 func_00226D98(void *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_19;
    s32 var_16;
    s32 var_18;
    s32 var_20;
    s32 var_2;
    s32 var_2_4;
    s32 var_30;
    s32 var_3_3;
    s32 var_4;
    u8 temp_2;
    u8 var_5;
    void **temp_7;
    void **var_3;
    void *temp_17;
    void *temp_22;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;
    void *var_2_2;
    void *var_2_3;
    void *var_2_5;
    void *var_2_6;
    void *var_3_2;

    var_5 = 9;
    temp_6 = M2C_FIELD(arg0, void **, 0x20);
    temp_7 = M2C_FIELD(arg0, void ***, 0x7D8);
    temp_22 = *(s32 *)((arg1 * 4) + temp_7);
    var_30 = 0;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x78), void **, 0x44), s32 *, 0x24) == 9) {
        temp_2 = M2C_FIELD(temp_6, u8 *, 0x7E);
        var_4 = 0;
        if (temp_2 != 0) {
            var_5 = temp_2;
            var_3 = temp_7;
loop_3:
            var_2_2 = *var_3;
            if (var_2_2 == NULL) {
                var_4 += 1;
                var_3 += 4;
                if (var_4 >= (s32) var_5) {
                    goto block_5;
                }
                goto loop_3;
            }
        } else {
block_5:
            var_2_2 = NULL;
        }
        if (temp_22 == var_2_2) {
            var_5 = 9;
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 9) {
                var_2_3 = NULL;
            } else {
                var_2_3 = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x7D8), void **, 4);
            }
            if (var_2_3 != NULL) {
                temp_3 = M2C_FIELD(var_2_3, void **, 0x480);
                var_2_4 = 0;
                if (temp_3 != NULL) {
                    var_2_4 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
                }
                var_2 = 0;
                if (var_2_4 == 0) {
                    goto block_15;
                }
            } else {
                goto block_15;
            }
        } else {
            goto block_15;
        }
    } else {
block_15:
        var_2 = 1;
        if (M2C_FIELD(arg0, s32 *, 0x13A0) & 1) {
            var_3_2 = NULL;
            if (arg1 >= 0) {
                if (arg1 < func_0053F4F0(arg0, var_5, temp_6, temp_7)) {
                    var_3_2 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg1 * 0x28);
                } else {
                    var_3_2 = NULL;
                }
            }
            var_2 = 1;
            if (M2C_FIELD(var_3_2, s32 *, 4) == 0) {
                var_20 = 0;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E) != 0) {
                    sp4 = 0;
                    sp0 = arg1 * 0x28;
loop_23:
                    if (var_20 != arg1) {
                        var_2_5 = NULL;
                        if (var_20 >= 0) {
                            if (var_20 < func_0053F4F0(arg0)) {
                                var_2_5 = M2C_FIELD(arg0, s32 *, 0x7DC) + sp4;
                            } else {
                                var_2_5 = NULL;
                            }
                        }
                        temp_16 = M2C_FIELD(var_2_5, s32 *, 4);
                        if ((arg1 >= 0) && (arg1 < func_0053F4F0(arg0))) {
                            var_2_6 = M2C_FIELD(arg0, s32 *, 0x7DC) + sp0;
                        } else {
                            var_2_6 = NULL;
                        }
                        if (temp_16 == M2C_FIELD(var_2_6, s32 *, 4)) {
                            temp_17 = M2C_FIELD(arg0, void ***, 0x7D8)[var_20];
                            if (temp_17 != NULL) {
                                temp_2_2 = M2C_FIELD(temp_17, void **, 0x480);
                                var_3_3 = 0;
                                if (temp_2_2 != NULL) {
                                    var_3_3 = ((M2C_FIELD(temp_2_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
                                }
                                if (var_3_3 == 0) {
                                    var_18 = 0;
                                    temp_16_2 = *M2C_FIELD(arg0, s32 **, 0x7E0);
                                    if (M2C_FIELD(temp_22, s32 **, 0x720) != NULL) {
                                        var_18 = 1;
                                        if (func_00240270(func_001F9D08(temp_22), M2C_FIELD(temp_22, s32 **, 0x720)) != 0) {
                                            if (func_001F9D08(temp_22) != temp_16_2) {
                                                var_18 = 0xB;
                                            } else if (*M2C_FIELD(temp_22, s32 **, 0x720) == 0) {
                                                var_18 = 0x65;
                                            } else {
                                                var_18 = ((M2C_FIELD(temp_22, u8 *, 0x11) ^ D_0055F920) != 0) ? 0x33 : 2;
                                            }
                                        }
                                    }
                                    var_16 = 0;
                                    temp_19 = *M2C_FIELD(arg0, s32 **, 0x7E0);
                                    if (M2C_FIELD(temp_17, s32 **, 0x720) != NULL) {
                                        var_16 = 1;
                                        if (func_00240270(func_001F9D08(temp_17), M2C_FIELD(temp_17, s32 **, 0x720)) != 0) {
                                            if (func_001F9D08(temp_17) != temp_19) {
                                                var_16 = 0xB;
                                            } else if (*M2C_FIELD(temp_17, s32 **, 0x720) == 0) {
                                                var_16 = 0x65;
                                            } else {
                                                var_16 = ((M2C_FIELD(temp_17, u8 *, 0x11) ^ D_0055F920) != 0) ? 0x33 : 2;
                                            }
                                        }
                                    }
                                    if (var_18 == var_16) {
                                        var_30 = (arg1 < var_20) ? 1 : var_30;
                                    } else {
                                        var_30 = (var_18 < var_16) ? 1 : var_30;
                                    }
                                } else {
                                    var_30 = 1;
                                }
                            }
                        }
                    }
                    var_20 += 1;
                    sp4 += 0x28;
                    var_2 = var_30 == 0;
                    if (var_20 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E)) {
                        if (var_30 != 0) {
                            goto block_62;
                        }
                        goto loop_23;
                    }
                } else {
block_62:
                    var_2 = var_30 == 0;
                }
            }
        }
    }
    return var_2;
}
