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

static s32 m2c_sp[64];
M2C_UNK func_0014D9F8();                      /* extern */
M2C_UNK func_0014E580();        /* extern */
M2C_UNK func_00178D80(); /* extern */
s32 func_001BF2A8();                          /* extern */
M2C_UNK func_001E6B00();         /* extern */
M2C_UNK func_001F9F68();     /* extern */
s32 func_001FBBA0();                             /* extern */
s32 func_001FC9D8();                  /* extern */
M2C_UNK func_0022F198();             /* extern */
M2C_UNK func_00241E18();                      /* extern */
M2C_UNK func_002422D8();                         /* extern */
s32 func_00242AD8();                  /* extern */
s32 func_002D26D8();                        /* extern */
M2C_UNK func_002D26F8();           /* extern */
s32 func_002D2818();                        /* extern */
M2C_UNK func_002D2E78();                    /* extern */
s32 func_002D2E80();                             /* extern */
s32 func_00372628();                             /* extern */
extern void *D_0055F988;
extern void *D_005627C8;

void func_001E6F28(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 *temp_2_10;
    s32 *temp_3_5;
    s32 *temp_4_4;
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_8;
    s32 temp_4;
    s32 temp_4_5;
    s32 temp_5_4;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    void *temp_2;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_6;

    var_21 = 0;
    temp_18 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((arg1 == NULL) || (func_001FBBA0(M2C_FIELD(arg1, s32 *, 4)) != 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0xA0C);
        if (temp_2 != NULL) {
            var_21 = func_002D2818(temp_18, M2C_FIELD(M2C_FIELD(temp_2, s32 **, 0x20), s32 *, 0xBC));
        }
        if (arg1 != M2C_FIELD(arg0, void **, 0xA0C)) {
            temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
            if ((arg3 == 0) && (temp_4 != 0) && (func_00372628(temp_4) == 1)) {
                if (arg1 != NULL) {

                }
                if (arg2 != NULL) {

                }
                var_3 = 0xFFFFFFFF;
                if (arg2 != NULL) {
                    temp_6 = M2C_FIELD(arg2, void **, 4);
                    if (temp_6 != NULL) {
                        var_3 = M2C_FIELD(temp_6, s32 *, 4);
                    }
                }
                func_00178D80(3, m2c_sp, 1, 1, var_3, 3);
                return;
            }
            temp_5 = M2C_FIELD(arg0, void **, 0xA0C);
            if ((temp_5 != NULL) && (*M2C_FIELD(temp_5, s32 **, 0x20) == 5)) {
                temp_4_2 = M2C_FIELD(temp_5, void **, 0xD4);
                if (temp_4_2 != NULL) {
                    M2C_FIELD(temp_4_2, s64 *, 0x20) = (s64) (M2C_FIELD(temp_4_2, s64 *, 0x20) & ((0xBFFFFFFF * 8) | 7));
                }
            }
            if (arg1 == NULL) {
                goto block_27;
            }
            if (func_00242AD8(arg1, temp_5) == 0) {
block_27:
                M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) | 0x400);
            } else {
                M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFBFF);
            }
            func_002D26F8(temp_18, var_21, 0);
            if (arg1 != NULL) {
                temp_5_2 = M2C_FIELD(arg1, void **, 0x20);
                if (temp_5_2 != NULL) {
                    if (M2C_FIELD(temp_5_2, s32 *, 0) != 5) {
                        goto block_42;
                    }
                    if (M2C_FIELD(temp_5_2, s32 *, 0x560) != 4) {
block_42:
                        if (M2C_FIELD(temp_5_2, s32 *, 0xC0) != 0) {
                            temp_2_2 = func_002D2818(temp_18, M2C_FIELD(temp_5_2, s32 *, 0xC0));
                            if (temp_2_2 >= 0) {
                                func_002D26F8(temp_18, temp_2_2, 0);
                            }
                        }
                    } else {
                        temp_2_3 = func_001FC9D8(arg0, arg1);
                        if (temp_2_3 >= 0) {
                            temp_2_4 = M2C_FIELD(arg1, void **, 0x20);
                            if (temp_2_3 == 0) {
                                var_2 = func_002D2818(temp_18, M2C_FIELD(temp_2_4, s32 *, 0xC0));
                            } else {
                                var_2 = func_002D2818(temp_18, M2C_FIELD(temp_2_4, s32 *, 0xC4));
                            }
                            if (var_2 >= 0) {
                                func_002D26F8(temp_18, var_2, 0);
                            }
                        }
                    }
                }
            }
            temp_4_3 = M2C_FIELD(arg0, void **, 0xA0C);
            if (temp_4_3 != NULL) {
                func_00241E18(temp_4_3);
                temp_5_3 = M2C_FIELD(arg0, void **, 0xA0C);
                temp_4_4 = M2C_FIELD(temp_5_3, s32 **, 0x20);
                if (temp_4_4 != NULL) {
                    if (M2C_FIELD(temp_4_4, s32 *, 0) != 5) {
                        goto block_59;
                    }
                    if (M2C_FIELD(temp_4_4, s32 *, 0x560) != 4) {
block_59:
                        temp_5_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0C), void **, 0x20), s32 *, 0xC0);
                        if (temp_5_4 != 0) {
                            temp_2_5 = func_002D2818(temp_18, temp_5_4);
                            if (temp_2_5 >= 0) {
                                func_001E6B00(arg0, M2C_FIELD(arg0, void **, 0xA0C), temp_2_5);
                            }
                        }
                    } else {
                        temp_2_6 = func_001FC9D8(arg0, temp_5_3);
                        if (temp_2_6 >= 0) {
                            temp_3 = M2C_FIELD(arg0, void **, 0xA0C);
                            if (temp_2_6 == 0) {
                                var_2_2 = func_002D2818(temp_18, M2C_FIELD(M2C_FIELD(temp_3, s32 **, 0x20), s32 *, 0xC0));
                            } else {
                                var_2_2 = func_002D2818(temp_18, M2C_FIELD(M2C_FIELD(temp_3, s32 **, 0x20), s32 *, 0xC4));
                            }
                            if (var_2_2 >= 0) {
                                func_001E6B00(arg0, M2C_FIELD(arg0, void **, 0xA0C), var_2_2);
                            }
                        }
                    }
                }
            }
            if (arg1 != NULL) {
                temp_3_2 = M2C_FIELD(arg1, void **, 0x20);
                temp_4_5 = M2C_FIELD(temp_3_2, s32 *, 0);
                var_2_3 = 0;
                if (temp_4_5 == 5) {
                    var_2_3 = M2C_FIELD(temp_3_2, s32 *, 0xEC) == 0x10;
                }
                if ((var_2_3 == 0) && (temp_4_5 == 5)) {
                    func_0022F198(arg0, 5);
                    M2C_FIELD(arg0, s32 *, 0xD4C) = func_001BF2A8(M2C_FIELD(arg1, void **, 0x20));
                } else {
                    goto block_68;
                }
            } else {
block_68:
                M2C_FIELD(arg0, s32 *, 0xD4C) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0xD78) = 0;
            goto block_70;
        }
block_70:
        if (arg4 == 1) {
            func_001F9F68(arg0, M2C_FIELD(arg0, void **, 0xA0C), 1);
        }
        temp_5_5 = M2C_FIELD(arg0, void **, 0x480);
        var_4 = 0;
        M2C_FIELD(arg0, void **, 0xA0C) = arg1;
        M2C_FIELD(arg0, s32 *, 0xDE8) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        if (temp_5_5 != NULL) {
            var_4 = ((M2C_FIELD(temp_5_5, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
        }
        if (var_4 != 1) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
            if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0xEC)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xE8), temp_5_5) != 0) {
                temp_3_4 = M2C_FIELD(arg0, void **, 0x4C);
                func_002422D8(M2C_FIELD(temp_3_4, s32 (**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0xF0)));
            }
        }
        temp_2_7 = M2C_FIELD(arg0, void **, 0xA0C);
        if (temp_2_7 != NULL) {
            temp_3_5 = M2C_FIELD(temp_2_7, s32 **, 0x20);
            var_2_4 = 0;
            if (M2C_FIELD(temp_3_5, s32 *, 0) == 5) {
                var_2_4 = M2C_FIELD(temp_3_5, s32 *, 0xEC) == 0x10;
            }
            if (var_2_4 == 0) {
                temp_2_8 = func_002D2818(temp_18, M2C_FIELD(temp_3_5, s32 *, 0xBC));
                if (temp_2_8 >= 0) {
                    func_001E6B00(arg0, M2C_FIELD(arg0, void **, 0xA0C), temp_2_8);
                    func_002D2E78(temp_18, func_002D2E80(temp_18) | 0x800);
                    if ((var_21 != temp_2_8) && (func_002D26D8(temp_18, var_21) == 0)) {
                        func_002D26F8(temp_18, var_21, 0);
                    }
                }
            }
        }
        temp_5_6 = M2C_FIELD(arg0, void **, 0x480);
        if (temp_5_6 != NULL) {
            temp_2_9 = M2C_FIELD(arg0, void **, 0xA0C);
            if (temp_2_9 != NULL) {
                if (*M2C_FIELD(temp_2_9, s32 **, 0x20) == 0x12) {
                    M2C_FIELD(temp_5_6, s32 *, 0x41C) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
                temp_2_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0C), s32 **, 0x20);
                var_5 = 0;
                if (M2C_FIELD(temp_2_10, s32 *, 0) == 5) {
                    var_5 = M2C_FIELD(temp_2_10, s32 *, 0xEC) == 2;
                }
                if (var_5 == 1) {
                    func_0014E580(M2C_FIELD(arg0, void **, 0x480), var_5, 0x3F800000);
                }
            }
            func_0014D9F8(M2C_FIELD(arg0, void **, 0x480));
        }
    }
}
