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
s32 func_0010AC88();                                /* extern */
M2C_UNK func_0014DCC0();                         /* extern */
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_001C3760();                      /* extern */
M2C_UNK func_001D6B48();        /* extern */
s32 func_001DE800();                          /* extern */
s32 func_001DEB90();                          /* extern */
f32 func_001EBF28();   /* extern */
M2C_UNK func_001F8010();                 /* extern */
M2C_UNK func_001F9BD0();  /* extern */
s32 func_001FADC0();                          /* extern */
s32 func_001FAE48();                          /* extern */
void *func_001FB538();                        /* extern */
M2C_UNK func_002108D8();                      /* extern */
M2C_UNK func_0022C6C0();             /* extern */
M2C_UNK func_0023F038();              /* extern */
s32 func_00242928();                          /* extern */
M2C_UNK func_00242958();                 /* extern */
M2C_UNK func_00242998();             /* extern */
M2C_UNK func_002429D8();             /* extern */
s32 func_0028DD88();              /* extern */
s32 func_002DC6F0();                             /* extern */
s32 func_00372628();                             /* extern */
s32 func_004813B0();                    /* extern */
M2C_UNK func_004819C0();                /* extern */
M2C_UNK func_004819D8();                /* extern */
M2C_UNK ovl_netgui_a_func_00166578(); /* extern */
extern void *D_00551AC8;
extern s8 D_0055F920;
extern void *D_0055F980;
extern void *D_0055F988;
extern void *D_0055F9CC;
extern s32 D_0055FA0C;
extern void *D_005627C8;

void func_00233308(void *arg0, void *arg1, void *arg2, s32 arg3) {
    M2C_UNK sp20;
    M2C_UNK var_19;
    f32 temp_f0;
    f32 var_f20;
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    void **var_22;
    void *temp_19;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_6;

    if ((func_00242928() != 0) && (func_001DE800(arg2) == 0) && (func_001FADC0(arg2) == 0) && ((temp_2 = M2C_FIELD(arg2, void **, 0x4C), (M2C_FIELD(temp_2, f32 (**)(void *), 0x134)(arg2 + M2C_FIELD(temp_2, s16 *, 0x130)) != 1.0f)) || (((u64) M2C_FIELD(arg2, u64 *, 0x1378) >> 7) & 0xFF & 1))) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        if (((M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xB4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xB0), arg1) != 0) || (arg3 != 0)) && !(M2C_FIELD(arg1, s32 *, 0x978) & 0x7FF7FFFD)) {
            var_f20 = func_001EBF28(arg1, 6, 0, (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xA8));
            if (var_f20 > 0.0f) {
                if (func_001DEB90(arg2) == 1) {
                    temp_f0 = ((f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg2, void **, 0x20), void **, 0xA4), u16 *, 0x24) * 0.5f) + 1.0f;
                    if (var_f20 < temp_f0) {
                        var_f20 = temp_f0;
                    }
                }
                M2C_FIELD(arg2, f32 *, 0xE70) = 0.030000001f;
                M2C_FIELD(arg2, s32 *, 0xE5C) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                func_001F8010(arg1, var_f20);
                M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                if (func_001DEB90(arg2) != 0) {
                    if (M2C_FIELD(arg2, s32 *, 0x784) != 0) {
                        temp_2_2 = M2C_FIELD(arg1, s32 *, 0x784);
                        if (temp_2_2 != 0) {
                            M2C_FIELD(arg2, s32 *, 0x78C) = temp_2_2;
                            ovl_netgui_a_func_00166578(arg2, M2C_FIELD(arg1, s32 *, 0x784), 1);
                        } else {
                            M2C_FIELD(arg2, s32 *, 0x78C) = 1;
                            ovl_netgui_a_func_00166578(arg2, 1, 1);
                        }
                    }
                    func_001C3760(arg2);
                    M2C_FIELD(arg2, s32 *, 0x1168) = 0;
                    if (M2C_FIELD(arg2, u8 *, 0x11) == D_0055F920) {
                        temp_3_2 = M2C_FIELD(arg2, void **, 0x480);
                        var_2 = 0;
                        if (temp_3_2 != NULL) {
                            var_2 = M2C_FIELD(temp_3_2, s32 *, 0x3E8) != 2;
                        }
                        if (var_2 == 0) {
                            temp_3_3 = M2C_FIELD(arg2, void **, 0x4C);
                            if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x12C)(arg2 + M2C_FIELD(temp_3_3, s16 *, 0x128)) != 0) {
                                func_0022C6C0(arg2, 2);
                            }
                        }
                    }
                }
                if (func_00181698() == 0) {
                    temp_3_4 = M2C_FIELD(arg2, void **, 0x8F4);
                    if (temp_3_4 != NULL) {
                        M2C_FIELD(temp_3_4, u16 *, 0x1C) = (u16) (M2C_FIELD(temp_3_4, u16 *, 0x1C) + 1);
                    }
                }
                func_001F9BD0(arg1, 4, &sp20);
                temp_3_5 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK *, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_5, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0, &sp20, M2C_FIELD(arg0, s32 *, 0x40), -1, 0, D_0055F9CC, 0x43480000, 0x3F800000);
                if (arg2 != arg1) {
                    M2C_FIELD(arg2, s32 *, 0xE60) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
                M2C_FIELD(arg1, void **, 0xDD4) = arg2;
                temp_19 = M2C_FIELD(arg1, void **, 0xDD4);
                var_22 = &D_00551AC8;
                if (temp_19 != NULL) {
                    temp_2_3 = func_001FB538(arg1);
                    if ((temp_2_3 != NULL) && ((*M2C_FIELD(temp_2_3, s32 **, 0x20) ^ 8) == 0)) {
                        if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
                            func_00242998(temp_2_3, 1);
                        }
                        if (func_00242928(temp_2_3) == 0) {
                            if (func_0010AC88() != 0) {
                                if (func_002DC6F0(D_0055FA0C) != 3) {
                                    func_00242958(temp_2_3, M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xB0));
                                } else {
                                    func_002429D8(temp_2_3, 3);
                                }
                            } else {
                                temp_4 = M2C_FIELD(arg1, s32 *, 0x480);
                                if (temp_4 != 0) {
                                    func_0014DCC0(temp_4);
                                }
                            }
                        }
                    }
                    temp_2_4 = func_00181698();
                    if (temp_2_4 == 1) {
                        temp_4_2 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
                        var_22 = (void **)0x550000;
                        if ((temp_4_2 != 0) && (func_00372628(temp_4_2) == temp_2_4)) {
                            func_00178D80(3, m2c_sp, 1, 1, func_0028DD88(var_f20 * 100.0f, 0xE, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(temp_19, s32 *, 4)), 2);
                        }
                    } else {
                        var_22 = &D_00551AC8;
                        if (D_00551AC8 != NULL) {
                            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0x15, m2c_sp, D_00551AC8, M2C_FIELD(temp_19, s32 *, 4), M2C_FIELD(arg1, s32 *, 4));
                        }
                        func_001D6B48(temp_19, 0, var_f20);
                        M2C_FIELD(temp_19, s64 *, 0x1378) = (s64) (M2C_FIELD(temp_19, s64 *, 0x1378) & ~0x80);
                        temp_2_5 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                        M2C_FIELD(temp_19, s32 *, 0x105C) = temp_2_5;
                        M2C_FIELD(temp_19, s32 *, 0x1058) = temp_2_5;
                    }
                }
                var_19 = 0x114;
                func_001F8010(arg1, 0.0f);
                M2C_FIELD(arg1, void **, 0xDD4) = NULL;
                func_0023F038(arg0, arg1);
                if (arg2 == arg1) {
                    temp_2_6 = func_001FAE48(arg2);
                    switch (temp_2_6) {             /* switch 1; irregular */
                    case 0:                         /* switch 1 */
                        var_19 = 0xB2;
                        break;
                    default:                        /* switch 1 */
                        var_19 = ((temp_2_6 ^ 2) == 0) ? 0xB0 : 0x114;
                        break;
                    case 1:                         /* switch 1 */
                        var_19 = 0xB1;
                        break;
                    }
                } else {
                    temp_2_7 = func_001FAE48(arg1);
                    switch (temp_2_7) {             /* switch 2; irregular */
                    case 0:                         /* switch 2 */
                        var_19 = 0xB6;
                        break;
                    case 2:                         /* switch 2 */
                        func_004819D8(M2C_FIELD(arg1, s32 *, 0x1060), 0x3F99999A);
                        /* fallthrough */
                    case 1:                         /* switch 2 */
                        var_19 = 0xB4;
                        break;
                    }
                }
                temp_16 = M2C_FIELD(arg1, s32 *, 0x1060);
                func_004819C0(temp_16, 0x3E4CCCCD);
                if (func_004813B0(temp_16, var_19) != 0) {
                    M2C_FIELD(arg1, s32 *, 0x978) = (s32) (M2C_FIELD(arg1, s32 *, 0x978) | 0x100);
                } else {
                    func_002108D8(arg1);
                }
                temp_6 = *var_22;
                if (temp_6 != NULL) {
                    M2C_FIELD(temp_6, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0xDB, m2c_sp, temp_6, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4));
                }
            }
        }
    }
}
