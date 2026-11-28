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
M2C_UNK func_0014DCC0();                      /* extern */
s32 func_0021B648();                     /* extern */
M2C_UNK func_002258D8();                /* extern */
M2C_UNK func_002290D8(); /* extern */
M2C_UNK func_00229C30();                      /* extern */
M2C_UNK func_00229C90();          /* extern */
M2C_UNK func_00229D10();                      /* extern */
M2C_UNK func_00229D70();                      /* extern */
M2C_UNK func_0022F598(); /* extern */
M2C_UNK func_002D24B8();            /* extern */
M2C_UNK func_002D26F8();        /* extern */
s32 func_002D27C0();                     /* extern */
s32 func_002D2818();                     /* extern */
M2C_UNK func_00353580();              /* extern */
s32 func_0053F4F0();                 /* extern */
s32 func_0053F518();                  /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F980;
extern void *D_0055F9CC;
extern M2C_UNK D_007F3FC0;

s32 func_00218028(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s128 sp10;
    s128 sp20;
    M2C_UNK sp30;
    M2C_UNK var_6_2;
    f32 temp_f1;
    s32 temp_3;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 var_16;
    s32 var_19;
    s32 var_23;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_30;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_6;
    u8 temp_6;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3_2;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_5;
    void *temp_5_2;
    void *var_5;

    temp_21 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_21 != NULL) {
        var_23 = -1;
        if (arg2 != -1) {
            temp_5 = M2C_FIELD(arg0, void **, 0x20);
            if (arg2 < (s32) M2C_FIELD(M2C_FIELD(temp_5, void **, 0x78), u8 *, 0x40)) {
                var_23 = func_002D2818(temp_21, M2C_FIELD((temp_5 + (arg2 * 4)), s32 *, 0x3D8));
            }
        }
        if ((var_23 >= 0) && (func_002D27C0(temp_21, var_23) != 0)) {
            if (arg3 != 0) {
                func_002D26F8(temp_21, var_23, 0);
                goto block_8;
            }
            goto block_92;
        }
block_8:
        var_30 = 4;
        var_19 = -1;
        if (M2C_FIELD(arg1, s32 *, 0x970) != 0) {
            var_19 = func_0053F518(arg0, arg1);
            var_30 = func_0021B648(arg0, var_19);
            if ((var_19 >= 0) && (var_19 < func_0053F4F0(arg0))) {
                var_3 = M2C_FIELD(arg0, s32 *, 0x7DC) + (var_19 * 0x28);
            } else {
                var_3 = 0;
            }
            var_2_2 = var_30 < 4;
            if (var_3 != 0) {
                var_4 = 0;
                if (var_19 >= 0) {
                    if (var_19 < func_0053F4F0(arg0)) {
                        var_4 = M2C_FIELD(arg0, s32 *, 0x7DC) + (var_19 * 0x28);
                    } else {
                        var_4 = 0;
                    }
                }
                func_002258D8(var_4, 0);
                goto block_19;
            }
        } else {
block_19:
            var_2_2 = var_30 < 4;
        }
        var_16 = -1;
        if (var_2_2 != 0) {
            if (var_30 > 0) {
                var_16 = func_002D2818(temp_21, M2C_FIELD((M2C_FIELD(arg0, void **, 0x20) + (var_19 * 4)), s32 *, 0x3D8));
            } else if (var_30 == 0) {
                temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                if ((temp_3 != 0) && (temp_3 != 1)) {
                    var_4_2 = 0;
                    if ((temp_3 == 4) || (temp_3 == 5) || (temp_3 == 7)) {
                        var_4_2 = 1;
                    }
                    if (var_4_2 == 0) {
                        if (M2C_FIELD(arg0, f32 *, 0x12E4) != 0.0f) {
                            if (M2C_FIELD(arg0, s32 *, 8) & 1) {
                                temp_4 = M2C_FIELD(arg0, void **, 0x2C);
                                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                                } else {
                                    func_00548A68(temp_4, m2c_sp);
                                }
                            }
                            M2C_FIELD(arg0, f32 *, 0x12E4) = 0.0f;
                            temp_f1 = M2C_FIELD(arg0, f32 *, 0x12E8);
                            if (temp_f1 < M2C_FIELD(arg0, f32 *, 0x12E4)) {
                                M2C_FIELD(arg0, f32 *, 0x12E4) = temp_f1;
                            }
                        }
                        if (M2C_FIELD(arg0, f32 *, 0x7FC) != 0.0f) {
                            temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
                            if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                                sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                            } else {
                                func_00548A68(temp_4_2, &sp10);
                            }
                            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x110), arg0 + 0x7EC, D_0055F9CC);
                            temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x110), arg0 + 0x7F0, D_0055F9CC);
                            temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, M2C_UNK, void *, f32, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0x46E, &sp10, 0, -1, 0, D_0055F9CC, M2C_FIELD(arg0, f32 *, 0x7FC), 0x3F800000);
                        }
                    }
                }
                var_16 = func_002D2818(temp_21, M2C_FIELD((M2C_FIELD(arg0, void **, 0x20) + (var_19 * 4)), s32 *, 0x3D8));
                func_00229C30(arg0);
                func_00229D70(arg0);
            }
        }
        if (var_16 >= 0) {
            func_002D26F8(temp_21, var_16, 0);
        }
        if (var_23 >= 0) {
            var_3_2 = 0;
            if (arg2 >= 0) {
                if (arg2 < func_0053F4F0(arg0)) {
                    var_3_2 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg2 * 0x28);
                } else {
                    var_3_2 = 0;
                }
            }
            if (var_3_2 != 0) {
                var_5 = NULL;
                if (arg2 >= 0) {
                    if (arg2 < func_0053F4F0(arg0, 0)) {
                        var_5 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg2 * 0x28);
                    } else {
                        var_5 = NULL;
                    }
                }
                M2C_FIELD(var_5, s32 *, 0x24) = (s32) (M2C_FIELD(var_5, s32 *, 0x24) & 0xFFFDFFFF & 0xFFFEFFFF);
            }
            temp_4_3 = M2C_FIELD(arg0, void **, 0x20);
            temp_5_2 = M2C_FIELD(temp_4_3, void **, 0x78);
            temp_6 = M2C_FIELD(temp_4_3, u8 *, 0x7E);
            if (arg2 == (((s32) temp_6 < (s32) M2C_FIELD(temp_5_2, u8 *, 0x40)) ? temp_6 : -1U)) {
                func_00229C90(arg0, temp_5_2, temp_6);
                func_00229D10(arg0);
                temp_3_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                if ((temp_3_3 != 0) && (temp_3_3 != 1) && (M2C_FIELD(arg0, f32 *, 0x7FC) != 0.0f)) {
                    temp_4_4 = M2C_FIELD(arg0, void **, 0x2C);
                    if (!(((s64) (M2C_FIELD(temp_4_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                        sp20 = M2C_FIELD(temp_4_4, s128 *, 0x110);
                    } else {
                        func_00548A68(temp_4_4, &sp20);
                    }
                    temp_3_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                    var_6 = 0;
                    if ((temp_3_4 == 4) || (temp_3_4 == 5) || (temp_3_4 == 7)) {
                        var_6 = 1;
                    }
                    if (var_6 == 0) {
                        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x110), arg0 + 0x7EC, D_0055F9CC);
                        if (M2C_FIELD(arg0, s32 *, 8) & 1) {
                            if (M2C_FIELD(arg0, f32 *, 0x13BC) != 0.0f) {
                                var_6_2 = 0x56;
                            } else {
                                var_6_2 = 0xB46;
                            }
                            temp_3_5 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                            M2C_FIELD(arg0, s32 *, 0x7F0) = M2C_FIELD(temp_3_5, s32 (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, void *, f32), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3_5, s16 *, 0xF8), M2C_FIELD(arg0, s32 *, 0x34), var_6_2, &sp20, 0, 0, D_0055F9CC, M2C_FIELD(arg0, f32 *, 0x7FC) * 0.75f);
                            if (!(((s32) M2C_FIELD(D_0055F980, s32 *, 0x1FC) >> 4) & 1)) {
                                temp_3_6 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                                M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, M2C_UNK, void *, f32, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_6, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0xE00, &sp20, 0, -1, 0, D_0055F9CC, M2C_FIELD(arg0, f32 *, 0x7FC), 0x3F800000);
                            }
                        }
                    }
                }
                temp_3_7 = M2C_FIELD(arg1, void **, 0x480);
                var_2_3 = 0;
                if (temp_3_7 != NULL) {
                    var_2_3 = M2C_FIELD(temp_3_7, s32 *, 0x3E8) != 2;
                }
                if (var_2_3 != 0) {
                    M2C_FIELD(arg0, f32 *, 0x12E4) = 0.0f;
                }
            }
            if (func_002D27C0(temp_21, var_23) != 0) {
                func_002D26F8(temp_21, var_23, 0);
            }
            if (var_30 == 4) {
                temp_4_5 = M2C_FIELD(D_0055F980, void **, 0x258);
                if ((temp_4_5 != NULL) && (M2C_FIELD(temp_4_5, s32 *, 0x518) != 0) && (M2C_FIELD(arg1, u8 *, 0x44) != 0xFF)) {
                    func_00353580(temp_4_5, arg1);
                }
            }
            func_002290D8(arg0, &sp30, arg2, 0);
            func_0022F598(arg1, &D_007F3FC0, &D_007F3FC0);
            func_002D24B8(M2C_FIELD(arg0, void **, 0x2C), var_23, M2C_FIELD(arg1, s32 *, 0x2C));
        }
        temp_4_6 = M2C_FIELD(arg1, void **, 0x480);
        var_2 = 1;
        if (temp_4_6 != NULL) {
            func_0014DCC0(temp_4_6);
            return 1;
        }
        /* Duplicate return node #93. Try simplifying control flow for better match */
        return var_2;
    }
block_92:
    var_2 = 0;
    return var_2;
}
