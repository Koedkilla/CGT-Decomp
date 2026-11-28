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

void *func_002997C8();                       /* extern */
M2C_UNK func_00299800();             /* extern */
M2C_UNK func_002A05C0();          /* extern */
M2C_UNK func_002A0960();                   /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
void *func_002AFE70();               /* extern */
M2C_UNK func_002AFFE0();                      /* extern */
M2C_UNK func_002B00B8();                      /* extern */
M2C_UNK func_002B02D8();                      /* extern */
M2C_UNK func_002B03C8();              /* extern */
void *func_002B03F8();              /* extern */
s32 func_002B0A60();             /* extern */
M2C_UNK func_002B0C38();         /* extern */
M2C_UNK func_004CC238();             /* extern */
extern M2C_UNK D_0055CF80;
extern s32 D_0055D000;
extern M2C_UNK D_005FD860;

s32 func_002B04E8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, void **arg5) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    M2C_UNK (*temp_2_4)(M2C_UNK, void *, M2C_UNK);
    s32 temp_17;
    s32 temp_2_10;
    s32 temp_2_5;
    s32 temp_3;
    s32 temp_3_4;
    s32 temp_4;
    s32 var_17;
    s32 var_18;
    s32 var_18_2;
    s32 var_21;
    void *temp_16;
    void *temp_19;
    void *temp_22;
    void *temp_23;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4_2;
    void *temp_4_3;
    void *var_19;
    void *var_2;
    void *var_3;
    void *var_6;

    var_18 = arg2;
    var_17 = arg4;
    sp0 = arg0;
    sp8 = func_002A48C8();
    sp4 = 0;
    temp_22 = *(u8 *)((M2C_FIELD(arg1, u8 *, 1) * 4) + &D_0055CF80);
    if (temp_22 == NULL) {
        sp4 = 3;
    } else {
        var_21 = (var_17 & 4) ? 0 : arg3;
        switch (sp0) {                              /* irregular */
        case 2:
            temp_2 = M2C_FIELD(temp_22, void *(**)(void *, s32, void *), 0x20)(arg1, var_21, temp_22);
            if (temp_2 == NULL) {
                sp4 = 3;
            } else {
                if (M2C_FIELD(temp_2, s32 *, 0x34) & 0x100) {
                    func_002B03C8(temp_22, temp_2);
                }
                temp_2_2 = M2C_FIELD(temp_22, void *(**)(void *, s32, void *), 0x14)(arg1, var_21, temp_22);
                if (temp_2_2 != NULL) {
                    if (M2C_FIELD(temp_2_2, u8 *, 0xB) & 6) {
                        func_002A0960(&D_005FD860);
                    }
                    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0xA8);
                    if (temp_2_3 != NULL) {
                        temp_3 = M2C_FIELD(temp_2_3, s32 *, 0x38);
                        if (temp_3 >= 2) {
                            M2C_FIELD(temp_2_3, s32 *, 0x38) = (s32) (temp_3 - 1);
                            M2C_FIELD(temp_2_2, void **, 0xA8) = NULL;
                        } else {
                            func_002AFFE0(temp_2_3);
                            M2C_FIELD(temp_2_2, void **, 0xA8) = NULL;
                        }
                    }
                    temp_3_2 = M2C_FIELD(temp_2_2, void **, 0xB0);
                    if (temp_3_2 != NULL) {
                        M2C_FIELD(temp_3_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x38) - 1);
                        M2C_FIELD(temp_2_2, void **, 0xB0) = NULL;
                    }
                    temp_19 = M2C_FIELD(temp_2_2, void **, 0x4C);
                    M2C_FIELD(temp_2_2, s32 *, 0x34) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x34) & ~1);
                    if (temp_19 != NULL) {
                        temp_2_4 = M2C_FIELD(temp_19, M2C_UNK (**)(M2C_UNK, void *, M2C_UNK), 0x28);
                        if (temp_2_4 != NULL) {
                            temp_2_4(2, temp_2_2, 0);
                        }
                    }
                    D_0055D000 += 1;
                    if (arg5 != NULL) {
                        *arg5 = temp_2_2;
                    } else {
                        temp_2_5 = M2C_FIELD(temp_2_2, s32 *, 0x38);
                        if (temp_2_5 <= 0) {
                            M2C_FIELD(temp_2_2, s32 *, 0x38) = (s32) (temp_2_5 + 1);
                            func_002AFFE0(temp_2_2);
                        }
                    }
                } else {
                    sp4 = 3;
                }
            }
            break;
        case 11:
            if (arg5 != NULL) {
                temp_16 = *arg5;
                if (temp_16 != NULL) {
                    temp_4 = M2C_FIELD(temp_16, s32 *, 0x34);
                    if (!(temp_4 & 0x100)) {
                        sp4 = 0x16;
                    } else {
                        var_21 = M2C_FIELD(temp_16, s32 *, 0x50);
                        var_19 = M2C_FIELD(temp_16, void **, 0x4C);
                        temp_17 = (temp_4 & ~0x900) | 0x2000;
                        var_18 = M2C_FIELD(temp_16, s32 *, 0x30);
                        var_17 = (var_21 == 0) ? (temp_17 | 4) : temp_17;
block_42:
                        temp_2_6 = func_002997C8(0xB8);
                        if (temp_2_6 == NULL) {
                            sp4 = 0x69;
                        } else {
                            func_004CC238(temp_2_6, 0xB8);
                            M2C_FIELD(temp_2_6, s32 *, 0x34) = (s32) (var_17 | 1);
                            M2C_FIELD(temp_2_6, s32 *, 0xAC) = 0;
                            if (func_002B0A60(temp_2_6, arg1, var_18) != 0) {
                                sp4 = 0x69;
                                func_00299800(temp_2_6, 0x69);
                            } else {
                                temp_23 = M2C_FIELD(temp_2_6, void **, 0xC);
                                if (var_21 != 0) {
                                    func_002B0C38(arg1, temp_23, var_21);
                                } else {
                                    func_002A05C0(arg1, temp_23, M2C_FIELD(arg1, u8 *, 0));
                                }
                                M2C_FIELD(var_19, s32 *, 0x30) = (s32) (M2C_FIELD(var_19, s32 *, 0x30) + 1);
                                M2C_FIELD(temp_2_6, void **, 0x4C) = var_19;
                                M2C_FIELD(temp_2_6, void **, 0x48) = (void *) M2C_FIELD(var_19, void **, 0xC);
                                if (sp0 != 0xB) {
                                    if ((M2C_FIELD(temp_2_6, s64 *, 0x60) == 0) && !(M2C_FIELD(temp_2_6, s64 *, 0x58) & 1)) {
                                        temp_2_7 = M2C_FIELD(temp_2_6, void **, 0xA8);
                                        if (temp_2_7 == NULL) {
                                            M2C_FIELD(temp_2_6, s64 *, 0x60) = (s64) M2C_FIELD(M2C_FIELD(var_19, void **, 0xC), s64 *, 0x40);
                                        } else {
                                            M2C_FIELD(temp_2_6, s64 *, 0x60) = (s64) M2C_FIELD(temp_2_7, s64 *, 0x60);
                                        }
                                    }
                                } else {
                                    temp_2_8 = *arg5;
                                    var_3 = temp_2_6 + 0x58;
                                    var_2 = temp_2_8 + 0x58;
                                    do {
                                        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
                                        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
                                        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2, s64 *, 0x10);
                                        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2, s64 *, 0x18);
                                        var_2 += 0x20;
                                        var_3 += 0x20;
                                    } while (var_2 != (temp_2_8 + 0x98));
                                    M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
                                    M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
                                    temp_3_3 = *arg5;
                                    M2C_FIELD(temp_2_6, void **, 0xB0) = temp_3_3;
                                    M2C_FIELD(temp_3_3, s32 *, 0x38) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x38) + 1);
                                }
                                var_18_2 = M2C_FIELD(temp_22, s32 (**)(void *, s32, void *, void *), 0xC)(temp_23, var_21, temp_22, temp_2_6);
                                if (var_18_2 != 0) {
                                    goto block_82;
                                }
                                temp_2_9 = func_002AFE70(temp_23, 0);
                                if (temp_2_9 != NULL) {
                                    if (M2C_FIELD(temp_2_9, s32 *, 0x34) & 0x2000) {
                                        func_002B02D8(temp_2_9);
                                        var_18_2 = M2C_FIELD(temp_22, s32 (**)(void *, s32, void *, void *), 0xC)(temp_23, var_21, temp_22, temp_2_6);
                                    }
                                    temp_3_4 = M2C_FIELD(temp_2_9, s32 *, 0x38);
                                    if (temp_3_4 >= 2) {
                                        M2C_FIELD(temp_2_9, s32 *, 0x38) = (s32) (temp_3_4 - 1);
                                    } else {
                                        func_002AFFE0(temp_2_9);
                                    }
                                }
                                if (var_18_2 != 0) {
block_82:
                                    if (M2C_FIELD(var_19, M2C_UNK (**)(s32, void *, void *), 0x28) != NULL) {
                                        var_6 = NULL;
                                        if (arg5 != NULL) {
                                            var_6 = *arg5;
                                        }
                                        M2C_FIELD(var_19, M2C_UNK (**)(s32, void *, void *), 0x28)(sp0, temp_2_6, var_6);
                                    }
                                    if (arg5 != NULL) {
                                        *arg5 = temp_2_6;
                                        M2C_FIELD(temp_2_6, s32 *, 0x38) = (s32) (M2C_FIELD(temp_2_6, s32 *, 0x38) + 1);
                                    }
                                    if (M2C_FIELD(temp_2_6, s32 *, 0x34) & 0x100) {
                                        func_002B03C8(temp_22, temp_2_6);
                                    }
                                } else {
                                    temp_2_10 = M2C_FIELD(var_19, s32 *, 0x30) - 1;
                                    M2C_FIELD(var_19, s32 *, 0x30) = temp_2_10;
                                    if (temp_2_10 == 0) {
                                        func_002B00B8(var_19);
                                    }
                                    if (M2C_FIELD(temp_2_6, s32 *, 0x34) & 0x2000) {
                                        temp_4_2 = M2C_FIELD(temp_2_6, void **, 0xB0);
                                        if (temp_4_2 != NULL) {
                                            func_002AFFE0(temp_4_2);
                                        }
                                    }
                                    temp_4_3 = M2C_FIELD(temp_2_6, void **, 0xA8);
                                    if (temp_4_3 != NULL) {
                                        func_002AFFE0(temp_4_3);
                                    }
                                    sp4 = 0x11;
                                    func_00299800(M2C_FIELD(temp_2_6, void **, 0xC));
                                    func_00299800(temp_2_6);
                                }
                            }
                        }
                    }
                } else {
                    goto block_36;
                }
            } else {
block_36:
                sp4 = 0x16;
            }
            break;
        case 1:
            var_19 = func_002B03F8(var_17, arg1, var_18);
            if (var_19 == NULL) {
                sp4 = 0x72;
            } else {
                goto block_42;
            }
            break;
        }
    }
    func_002A4920(sp8);
    return sp4;
}
