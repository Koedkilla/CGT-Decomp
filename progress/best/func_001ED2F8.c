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
M2C_UNK func_00113050();                      /* extern */
M2C_UNK func_00164FA8();                      /* extern */
s32 func_00181698();                          /* extern */
M2C_UNK func_00183150();                      /* extern */
M2C_UNK func_001E6260();             /* extern */
M2C_UNK func_001E6588(); /* extern */
s32 func_001F1508();                          /* extern */
M2C_UNK func_001F3710();             /* extern */
s32 func_00213038(); /* extern */
s32 func_00218028();         /* extern */
s32 func_0021B648();                     /* extern */
M2C_UNK func_00225720();                /* extern */
s32 func_002286E0();                     /* extern */
M2C_UNK func_002289A8();         /* extern */
M2C_UNK func_00228B10();            /* extern */
M2C_UNK func_00228B60();                      /* extern */
M2C_UNK func_002290D8(); /* extern */
M2C_UNK func_00241E18();                      /* extern */
M2C_UNK func_0026BD88();                            /* extern */
M2C_UNK func_002D26F8();        /* extern */
s32 func_002D2818();                     /* extern */
M2C_UNK func_002F2098();                      /* extern */
M2C_UNK func_002F20E0();                      /* extern */
s32 func_0053F4F0();                          /* extern */
s32 func_0053F500();                          /* extern */
s32 func_0053F518();                  /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_00551AC8;
extern void *D_0055F9CC;
extern u8 D_005623E8;

s32 func_001ED2F8(void *arg0, void *arg1, s32 arg2) {
    s32 sp10;
    s128 sp20;
    s128 sp30;
    s128 sp40;
    void *sp50;
    s32 *var_3_2;
    s32 temp_2_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_4;
    s32 var_4_2;
    s64 temp_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_6_2;
    void *var_3_3;

    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002);
    if (func_00218028(arg1, arg0, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xD78) = 0;
        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x80000);
        func_002289A8(arg1, arg2, arg0);
        M2C_FIELD(arg0, void **, 0x970) = arg1;
        if ((func_002286E0(arg1, arg2) == 0) && (func_001F1508(arg0) == 0)) {
            temp_2 = M2C_FIELD(arg0, void **, 0xA0C);
            temp_16 = M2C_FIELD(arg0, void **, 0x2C);
            if (temp_2 != NULL) {
                temp_4 = M2C_FIELD(temp_2, void **, 0x20);
                temp_5 = M2C_FIELD(temp_4, s32 *, 0xBC);
                if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
                    var_2 = func_002D2818(temp_16, temp_5);
                } else {
                    var_2 = func_002D2818(temp_16, temp_5);
                }
                if (var_2 >= 0) {
                    func_002D26F8(temp_16, var_2, 0);
                }
            }
        }
        temp_5_2 = (0xBFFFFFFF * 2) | 1;
        temp_6 = 0x8000 << 0x10;
        M2C_FIELD(arg0, s64 *, 0x1348) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1348) & 0x80000000 & temp_5_2) | temp_6);
        func_00228B10(arg1, temp_5_2, temp_6);
        func_00228B60(arg1);
        func_0026BD88();
        func_00113050(arg0);
        func_00164FA8(arg0);
        temp_16_2 = M2C_FIELD(arg0, void **, 0x970);
        if ((temp_16_2 == NULL) || (var_3 = 1, (func_0021B648(temp_16_2, func_0053F518(temp_16_2, arg0)) != 1))) {
            var_3 = 0;
        }
        if (var_3 != 0) {
            temp_17 = M2C_FIELD(arg0, void **, 0x970);
            var_4 = 0;
            if (temp_17 != NULL) {
                var_4_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_17, void **, 0x20), void **, 0x78), u8 *, 0x40) - 1;
                if (var_4_2 >= 0) {
                    var_3_2 = (var_4_2 * 4) + M2C_FIELD(temp_17, s32 *, 0x7D8);
loop_16:
                    var_16 = var_4_2;
                    if (arg0 != *var_3_2) {
                        var_4_2 -= 1;
                        var_3_2 -= 4;
                        if (var_4_2 < 0) {
                            goto block_18;
                        }
                        goto loop_16;
                    }
                } else {
block_18:
                    var_16 = -1;
                }
                var_4 = 0;
                if (var_16 >= 0) {
                    if (var_16 < func_0053F4F0(temp_17)) {
                        var_4 = M2C_FIELD(temp_17, s32 *, 0x7DC) + (var_16 * 0x28);
                    } else {
                        var_4 = 0;
                    }
                }
            }
            func_00225720(var_4, 1);
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 6) {
            temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(temp_4_2, s32 *, 0) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0) & 0xFFFFFFFD);
        }
        if (M2C_FIELD(arg0, s32 *, 0x440) == 2) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x158), 5);
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
            temp_17_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            temp_17_3 = temp_17_2 + 0x1D8;
            temp_16_3 = D_0055F9CC + M2C_FIELD(temp_17_2, s16 *, 0x1D8);
            sp10 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), s32 *, 0x40);
            M2C_FIELD(temp_17_3, M2C_UNK (**)(void *, s32 *), 4)(temp_16_3, &sp10);
            temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
            func_00241E18(M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0)));
        }
        temp_6_2 = D_00551AC8;
        if (M2C_FIELD(arg1, s32 *, 8) & 1) {
            var_2_2 = 0;
            if (M2C_FIELD(arg0, s32 *, 8) & 1) {
                func_002F20E0(M2C_FIELD(arg0, void **, 0x2C));
                temp_17_4 = M2C_FIELD(arg0, void **, 0x970);
                var_2_2 = 0;
                if (temp_17_4 != NULL) {
                    var_2_2 = 0;
                    if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_17_4, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) ^ 1) == 0) {
                        temp_2_3 = func_0053F518(temp_17_4, arg0);
                        func_0021B648(temp_17_4, temp_2_3);
                        var_2_2 = 0;
                        if (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), void **, 0x20) + (temp_2_3 * 4)), s32 *, 0x86C) == 0) {
                            func_002F2098(M2C_FIELD(arg0, void **, 0x2C));
                            var_2_2 = 1;
                        }
                    }
                }
            }
            if (var_2_2 != 0) {
                func_001F3710(arg0, 1);
            }
        }
        if (temp_6_2 != NULL) {
            M2C_FIELD(temp_6_2, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0x41, m2c_sp, temp_6_2, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4));
        }
        temp_4_3 = M2C_FIELD(arg0, void **, 0x864);
        if (temp_4_3 != NULL) {
            M2C_FIELD(temp_4_3, s64 *, 0x140) = (s64) (M2C_FIELD(temp_4_3, s64 *, 0x140) | 4);
        }
        if (func_00181698(temp_4_3) != 0) {
            func_00183150(arg1);
        }
        M2C_FIELD(arg0, s32 *, 0x888) = 0;
        M2C_FIELD(arg0, s32 *, 0x88C) = -1;
        return 1;
    }
    if ((func_00181698() == 0) || (M2C_FIELD(arg0, u8 *, 0x46) == D_005623E8)) {
        var_16_2 = 0;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), void **, 0x78), u8 *, 0x40) != 0) {
loop_50:
            if (var_16_2 != arg2) {
                var_2_3 = 0;
                if (var_16_2 >= 0) {
                    if (var_16_2 < func_0053F500(arg1)) {
                        var_2_3 = *(s32 *)((var_16_2 * 4) + M2C_FIELD(arg1, s32 *, 0x7D8));
                    } else {
                        var_2_3 = 0;
                    }
                }
                if (var_2_3 != 0) {
                    goto block_56;
                }
                func_001E6588(arg0, 2, arg1, var_16_2);
            } else {
block_56:
                var_16_2 += 1;
                if (var_16_2 >= (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), void **, 0x78), u8 *, 0x40)) {
                    goto block_57;
                }
                goto loop_50;
            }
        } else {
block_57:
            func_001E6260(arg0, 4);
            func_002290D8(arg1, &sp20, arg2, 1);
            temp_2_4 = M2C_FIELD(arg0, void **, 0x2C);
            var_3_3 = temp_2_4;
            if (temp_2_4 != NULL) {
                if (M2C_FIELD(var_3_3, void **, 0x1C0) != NULL) {
                    var_3_3 = M2C_FIELD(var_3_3, void **, 0x1C0);
loop_60:
                    if (M2C_FIELD(var_3_3, void **, 0x1C0) != NULL) {
                        var_3_3 = M2C_FIELD(var_3_3, void **, 0x1C0);
                        goto loop_60;
                    }
                }
                sp50 = (M2C_FIELD(var_3_3, s32 *, 0x1A0) == 0) ? NULL : var_3_3;
            } else {
                sp50 = NULL;
            }
            temp_4_4 = M2C_FIELD(arg0, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                sp30 = M2C_FIELD(temp_4_4, s128 *, 0x110);
            } else {
                func_00548A68(temp_4_4, &sp30);
            }
            if (func_00213038(arg1, &sp20, sp50, &sp40, &sp50, &sp30, M2C_FIELD(arg0, void **, 0x2C), 0x42700001) == 0) {
                sp40 = sp20;
            }
            temp_2_5 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s128 *, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0x74)(arg0 + M2C_FIELD(temp_2_5, s16 *, 0x70), &sp40, 1, 0, sp50, 0, 0x42480000);
        }
    }
    return 0;
}
