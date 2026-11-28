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
M2C_UNK func_0014E170();             /* extern */
M2C_UNK func_0014E218();             /* extern */
void *func_0014EE88();                /* extern */
M2C_UNK func_0014F4B0();                      /* extern */
M2C_UNK func_0014F6E0();             /* extern */
s32 func_00181698();                                /* extern */
s32 func_001824C8();                                /* extern */
M2C_UNK func_00182C80();                            /* extern */
M2C_UNK func_00182CB8();                            /* extern */
M2C_UNK func_00182CF0();                            /* extern */
M2C_UNK func_00182D30();                            /* extern */
s32 func_00182D88();                                /* extern */
M2C_UNK func_00194048();                     /* extern */
s32 func_00199520();                /* extern */
M2C_UNK func_0022F328();                         /* extern */
M2C_UNK func_00253428(); /* extern */
M2C_UNK func_00253648();                         /* extern */
M2C_UNK func_00253DD0();                         /* extern */
M2C_UNK func_002547B0();                         /* extern */
M2C_UNK func_0025C5C8();                         /* extern */
M2C_UNK func_0025CAA0();                         /* extern */
M2C_UNK func_0025D328();                      /* extern */
M2C_UNK func_0025E860();                      /* extern */
M2C_UNK func_0025EC28();             /* extern */
M2C_UNK func_0025F198();             /* extern */
s32 func_0025F710();                          /* extern */
s32 func_00282F80();                    /* extern */
s32 func_00282FC0();                    /* extern */
s32 func_00283000();                    /* extern */
s32 func_00283040();                    /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_0033C240();            /* extern */
M2C_UNK func_003BC650(); /* extern */
M2C_UNK func_003BC678();    /* extern */
M2C_UNK func_003C14B8(); /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_004C5D58();            /* extern */
extern void *D_00551AC8;
extern s32 D_00551FE4;
extern void *D_00552050;
extern s32 D_005520AC;
extern s32 D_005561F0;
extern void *D_00556218;
extern s32 D_0055621C;
extern s32 D_00556220;
extern void *D_0055F988;
extern void *D_0055F9B0;
extern void *D_0055FA44;
extern M2C_UNK D_00627098;
extern void *D_006335A0;

void func_0025DFB0(void *arg0) {
    s32 sp200;
    s32 sp204;
    s32 sp208;
    s32 sp20C;
    s32 sp210;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_11;
    s32 temp_2_2;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_5_3;
    s32 var_16;
    s32 var_16_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    u32 temp_3_2;
    u32 temp_7;
    void *temp_2_10;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_4;
    void *temp_4_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_8;
    void *var_2;

    func_003CBA80();
    if ((D_00551FE4 == 0) && (D_005561F0 != 1)) {
        temp_2 = func_00181698();
        if (temp_2 == 1) {
            temp_2_2 = func_001824C8();
            if (temp_2_2 == temp_2) {
                if (func_00182D88() == 0) {
                    func_00182CF0();
                } else if (M2C_FIELD(D_00552050, s32 *, 8) == 0) {
                    if (func_00282F80(0x4C, M2C_FIELD(arg0, s32 *, 0x78)) != temp_2_2) {
                        if (func_00282F80(0x4D, M2C_FIELD(arg0, s32 *, 0x78)) == temp_2_2) {
                            func_00182CB8();
                        }
                    } else {
                        func_00182C80();
                    }
                }
            } else if (func_00182D88() != 0) {
                func_00182D30();
            }
            if (M2C_FIELD(arg0, s32 *, 0x74) == 0) {
                sp200 = func_00282FC0(0x18, M2C_FIELD(arg0, s32 *, 0x78));
                temp_2_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, s32 *, void *), 0x3C)(D_0055FA44 + M2C_FIELD(temp_2_3, s16 *, 0x38), arg0 + 0x78, &sp200, D_0055FA44);
            } else {
                temp_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
                sp204 = 0;
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32 *, void *), 0x3C)(D_0055FA44 + M2C_FIELD(temp_3, s16 *, 0x38), arg0 + 0x78, &sp204, D_0055FA44);
            }
        }
        temp_3_2 = M2C_FIELD(arg0, u32 *, 0x1C);
        if (!((temp_3_2 >> 0x1E) & 1) && !((temp_3_2 >> 0x1D) & 1) && (temp_16 = D_00556220, (temp_16 == 1))) {
            func_0025CAA0(M2C_FIELD(arg0, s32 *, 0x80));
            if (M2C_FIELD(D_0055F9B0, s32 *, 8) != 0) {
                goto block_43;
            }
            if ((func_00283000(6, M2C_FIELD(arg0, s32 *, 0x78)) == temp_16) && (func_00282FC0(0x2D, M2C_FIELD(arg0, s32 *, 0x78)) == 0)) {
                if (func_00282FC0(2, M2C_FIELD(arg0, s32 *, 0x78)) != 0) {
                    goto block_32;
                }
                D_0055621C = 0;
                M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2F4) = 0;
                if (func_00181698() == 0) {
                    func_0033C240(1, 2);
                }
                M2C_FIELD(&D_00627098, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
                func_00194048(0x15);
                temp_2_4 = func_0014EE88(&D_00627098, M2C_FIELD(arg0, s32 *, 0x78));
                M2C_FIELD(temp_2_4, s64 *, 0x620) = (s64) (M2C_FIELD(temp_2_4, s64 *, 0x620) & 0xFFDFFFFF);
                func_003BC678(D_006335A0, 0x66BAFAA4, 4);
            } else {
block_32:
                temp_2_5 = func_00283000(7, M2C_FIELD(arg0, s32 *, 0x78));
                if (temp_2_5 != 1) {
                    goto block_43;
                }
                var_16 = 1;
                if (D_00551AC8 != NULL) {
                    sp208 = 1;
                    var_16 = ((M2C_FIELD(D_00551AC8, s32 (**)(M2C_UNK, s32 *), 0xC)(0xB4, &sp208) ^ 1) == 0) ? sp208 : 1;
                }
                if (var_16 != temp_2_5) {
block_43:
                    if ((M2C_FIELD(arg0, s32 *, 0x74) == 0) && (func_00181698() == 0)) {
                        temp_2_6 = func_00283040(0x18, M2C_FIELD(arg0, s32 *, 0x78));
                        if (temp_2_6 == 1) {
                            temp_2_7 = func_00283040(0x6D, M2C_FIELD(arg0, s32 *, 0x78));
                            if (temp_2_7 == temp_2_6) {
                                temp_4 = M2C_FIELD(arg0, void **, 0x88);
                                M2C_FIELD(temp_4, s64 *, 0x120) = (s64) (M2C_FIELD(temp_4, s64 *, 0x120) & ((0xBFFFFFFF * 4) | 3));
                                func_0014E218(M2C_FIELD(arg0, void **, 0x7C), 0);
                                func_0014E170(M2C_FIELD(arg0, void **, 0x7C), 0);
                                if ((func_00282FC0(0x68, M2C_FIELD(arg0, s32 *, 0x78)) == 0) && (func_00282FC0(0x69, M2C_FIELD(arg0, s32 *, 0x78)) == 0)) {
                                    if (func_00282F80(1, M2C_FIELD(arg0, s32 *, 0x78)) != temp_2_7) {
                                        if (func_00282F80(3, M2C_FIELD(arg0, s32 *, 0x78)) == temp_2_7) {
                                            temp_5 = M2C_FIELD(arg0, void **, 0x88);
                                            temp_2_8 = M2C_FIELD(temp_5, void **, 0x20);
                                            M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, void *), 0x54)(temp_5 + M2C_FIELD(temp_2_8, s16 *, 0x50), temp_5);
                                        }
                                    } else {
                                        temp_5_2 = M2C_FIELD(arg0, void **, 0x88);
                                        temp_2_9 = M2C_FIELD(temp_5_2, void **, 0x20);
                                        M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, void *), 0x4C)(temp_5_2 + M2C_FIELD(temp_2_9, s16 *, 0x48), temp_5_2);
                                    }
                                }
                            }
                        }
                    }
                    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x3EC) != 0x18) {
                        M2C_FIELD(arg0, u32 *, 0xD0) = 0U;
                    } else {
                        if (M2C_FIELD(arg0, u32 *, 0xD0) == 0) {
                            M2C_FIELD(arg0, u32 *, 0xD0) = (u32) M2C_FIELD(D_0055F988, u32 *, 0x14);
                        }
                        if ((u32) (M2C_FIELD(arg0, u32 *, 0xD0) + 0x3E8) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                            temp_16_2 = func_00320F50(D_005520AC, 0x5F53D464);
                            func_004C5D58(m2c_sp, temp_16_2, func_00199520(6, 1));
                            if ((((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u64 *, 0x520) >> 0x29) & 1) == 1) {
                                func_00253428(M2C_FIELD(arg0, s32 *, 0xAC), m2c_sp, 0, 0, 1);
                            }
                        }
                    }
                    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), s32 *, 0xEC) == 0) {
                        func_0025E860(arg0);
                        temp_5_3 = M2C_FIELD(arg0, s32 *, 0x74);
                        if (temp_5_3 == 1) {
                            temp_8 = M2C_FIELD(arg0, void **, 0x70);
                            temp_7 = M2C_FIELD(temp_8, u32 *, 0x1C);
                            var_3 = 0;
                            if (temp_7 & 0x8000) {
                                var_3 = ((temp_7 >> 0x15) & 1) ? temp_5_3 : 0;
                            }
                            if (var_3 == 0) {
                                temp_6 = M2C_FIELD(arg0, void **, 0x88);
                                var_4 = 0;
                                if (M2C_FIELD(temp_6, s64 *, 0x120) & (0x8000 << 0x14)) {
                                    var_4 = (M2C_FIELD(M2C_FIELD(temp_6, void **, 0xF0), s32 *, 0x90) == 0) ? 0 : temp_5_3;
                                }
                                if (var_4 == temp_5_3) {
                                    M2C_FIELD(temp_8, u32 *, 0x1C) = (u32) (temp_7 | 0x8000);
                                    func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, void **, 0x70), temp_6, temp_7, temp_8);
                                }
                            }
                            if ((u32) M2C_FIELD(arg0, u32 *, 0xC0) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                                func_0025EC28(arg0, &D_0055F988);
                            }
                        }
                    }
                    var_16_2 = 0;
                    if ((func_00181698() == 0) && (M2C_FIELD(arg0, s32 *, 0x74) == 0)) {
                        var_16_2 = func_0025F710(arg0);
                        if (var_16_2 != 0) {
                            func_0014F6E0(M2C_FIELD(arg0, void **, 0x7C), 1);
                            var_2 = D_00551AC8;
                            if ((u32) M2C_FIELD(arg0, u32 *, 0xC4) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                                func_0025F198(arg0, &D_0055F988);
                                goto block_85;
                            }
                        } else {
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), s32 *, 0xEC) = 0;
                            if (D_00551AC8 != NULL) {
                                sp20C = -1;
                                M2C_FIELD(D_00551AC8, s32 (**)(M2C_UNK, s32 *), 0xC)(0xBB, &sp20C);
                            }
                            func_0014F6E0(M2C_FIELD(arg0, void **, 0x7C), 0);
block_85:
                            var_2 = D_00551AC8;
                        }
                        if (var_2 != NULL) {
                            sp210 = var_16_2;
                            M2C_FIELD(var_2, M2C_UNK (**)(M2C_UNK, s32 *), 0xC)(0xBA, &sp210);
                        }
                    }
                    if ((var_16_2 == 0) && (func_00282F80(0x11, M2C_FIELD(arg0, s32 *, 0x78)) != 0)) {
                        func_0014F4B0(func_0014EE88(&D_00627098, M2C_FIELD(arg0, s32 *, 0x78)));
                    }
                    goto block_91;
                }
                D_0055621C = 0;
                M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2F4) = 0;
                if (func_00181698() == 0) {
                    func_0033C240(1, 2);
                }
                func_00194048(0x15);
                temp_2_10 = func_0014EE88(&D_00627098, M2C_FIELD(arg0, s32 *, 0x78));
                M2C_FIELD(temp_2_10, s64 *, 0x620) = (s64) (M2C_FIELD(temp_2_10, s64 *, 0x620) & 0xFFDFFFFF);
                func_0022F328(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x3E0));
                M2C_FIELD(&D_00627098, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
                M2C_FIELD(D_00556218, s32 *, 0x64) = 0;
                func_003BC650(D_006335A0, D_00556218, 4, &D_00556218);
            }
        } else {
block_91:
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0xAC);
            if (temp_4_2 != 0) {
                func_00253648(temp_4_2);
            }
            temp_4_3 = M2C_FIELD(arg0, s32 *, 0x8C);
            if (temp_4_3 != 0) {
                var_3_2 = 0;
                if (M2C_FIELD(arg0, void **, 0x70) != NULL) {
                    var_3_2 = M2C_FIELD(arg0, s32 *, 0x74);
                }
                if (var_3_2 == 0) {
                    func_002547B0(temp_4_3);
                }
            }
            temp_4_4 = M2C_FIELD(arg0, s32 *, 0x94);
            if (temp_4_4 != 0) {
                func_00253DD0(temp_4_4);
            }
            temp_4_5 = M2C_FIELD(arg0, s32 *, 0x98);
            if (temp_4_5 != 0) {
                func_0025C5C8(temp_4_5);
            }
            if (M2C_FIELD(arg0, void **, 0xA8) != NULL) {
                temp_2_11 = func_00181698();
                if (temp_2_11 != 1) {
                    goto block_113;
                }
                if (func_001824C8() != temp_2_11) {
                    goto block_113;
                }
                if (func_00182D88() == 0) {
block_113:
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x1C) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x1C) | 0x8000);
                    func_0025D328(M2C_FIELD(arg0, void **, 0xA8));
                } else {
                    temp_4_6 = M2C_FIELD(arg0, void **, 0xA8);
                    M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_6, s32 *, 0x1C) & 0xFFFF7FFF);
                }
            }
        }
    }
}
