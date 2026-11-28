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

M2C_UNK func_00113AE0();              /* extern */
f32 func_00113E30();          /* extern */
s32 func_001144C0();                          /* extern */
s32 func_001C3678();       /* extern */
M2C_UNK func_001CC1F8();              /* extern */
s32 func_001D1988();                     /* extern */
s32 func_001FA450();                          /* extern */
void *func_00229420();       /* extern */
M2C_UNK func_0023F038();         /* extern */
s32 func_00242478();        /* extern */
s32 func_00242B70();                          /* extern */
s32 ovl_netgui_a_func_001157A0();     /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

void func_00113FA8(void *arg0, void *arg1) {
    s32 temp_2_7;
    s32 temp_2_9;
    s32 temp_3_11;
    s32 temp_3_2;
    s32 temp_3_6;
    s32 temp_3_7;
    s32 temp_3_9;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_6_3;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_5;
    s32 var_6;
    s32 var_7;
    u64 *temp_2_8;
    u64 temp_3_8;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_6;
    void *temp_6_2;

    temp_19 = M2C_FIELD(arg0, void **, 0x720);
    if (func_001144C0(temp_19) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x480);
        var_2 = 0;
        if (temp_3 != NULL) {
            var_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
        }
        if (var_2 == 0) {
            temp_6 = M2C_FIELD(arg0, void **, 0x970);
            if ((temp_6 != NULL) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) == 9) && (temp_2 = func_00229420(temp_6, 9, temp_6), (temp_2 != NULL))) {
                temp_2_2 = M2C_FIELD(temp_2, void **, 0x480);
                var_3 = 0;
                if (temp_2_2 != NULL) {
                    var_3 = M2C_FIELD(temp_2_2, s32 *, 0x3E8) != 2;
                }
                if (var_3 != 1) {
                    goto block_81;
                }
            } else {
block_81:
                temp_2_3 = M2C_FIELD(arg1, void **, 0x20);
                var_6 = 0;
                if ((M2C_FIELD(temp_2_3, s32 *, 0) == 5) && ((temp_3_2 = M2C_FIELD(temp_2_3, s32 *, 0xEC), (temp_3_2 == 7)) || (temp_3_2 == 0x1D))) {
                    var_6 = 1;
                }
                if (var_6 == 0) {
                    var_4 = 0;
                    if (M2C_FIELD(temp_2_3, s32 *, 0) == 5) {
                        var_4 = M2C_FIELD(temp_2_3, s32 *, 0xEC) == 0x11;
                    }
                    if (var_4 == 0) {
                        func_0023F038(arg1, arg0, var_6);
                    }
                }
            }
        }
    } else {
        temp_3_3 = M2C_FIELD(temp_19, void **, 0x4C);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x24)(temp_19 + M2C_FIELD(temp_3_3, s16 *, 0x20)) != 0) {
            temp_3_4 = M2C_FIELD(temp_19, void **, 0x4C);
            if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0xDC)(temp_19 + M2C_FIELD(temp_3_4, s16 *, 0xD8)) == 0) {
                func_00113AE0(arg0, temp_19);
            }
        }
        temp_3_5 = M2C_FIELD(arg0, void **, 0x480);
        var_2_2 = 0;
        if (temp_3_5 != NULL) {
            var_2_2 = M2C_FIELD(temp_3_5, s32 *, 0x3E8) != 2;
        }
        if (var_2_2 == 0) {
            temp_6_2 = M2C_FIELD(arg0, void **, 0x970);
            if ((temp_6_2 != NULL) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) == 9) && (temp_2_4 = func_00229420(temp_6_2, 9, temp_6_2), (temp_2_4 != NULL))) {
                temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x480);
                var_3_2 = 0;
                if (temp_2_5 != NULL) {
                    var_3_2 = M2C_FIELD(temp_2_5, s32 *, 0x3E8) != 2;
                }
                if (var_3_2 != 1) {
                    goto block_15;
                }
            } else {
block_15:
                temp_2_6 = M2C_FIELD(arg1, void **, 0x20);
                var_7 = 0;
                if (M2C_FIELD(temp_2_6, s32 *, 0) == 5) {
                    temp_3_6 = M2C_FIELD(temp_2_6, s32 *, 0xEC);
                    if ((temp_3_6 == 7) || (temp_3_6 == 0x1D)) {
                        var_7 = 1;
                    }
                }
                if (var_7 != 1) {
                    var_4_2 = 0;
                    if (M2C_FIELD(temp_2_6, s32 *, 0) == 5) {
                        var_4_2 = ((M2C_FIELD(temp_2_6, s32 *, 0xEC) ^ 0x11) != 0) ? 0 : 1;
                    }
                    if (var_4_2 != 1) {
                        var_2_3 = 0;
                        if (!(M2C_FIELD(arg0, s32 *, 0xF00) & 0x10000)) {
                            var_2_3 = 1;
                            if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x1F81F499)) {
                                if (!(M2C_FIELD(arg0, f32 *, 0x9E8) > 0.3f)) {
                                    var_2_3 = 0;
                                }
                                var_2_3 = 1;
                                if (var_2_3 == 0) {
                                    var_2_3 = ((u64) M2C_FIELD(arg0, u64 *, 0x1370) >> 0x35) & 0xFF & 1;
                                }
                            }
                        }
                        if (var_2_3 == 0) {
                            if (func_00242478(arg1, temp_2_6, 1, var_7) == 0) {
                                temp_18 = M2C_FIELD(arg1, void **, 0x20);
                                temp_3_7 = M2C_FIELD(temp_18, s32 *, 0xEC);
                                var_17 = 1;
                                if (((u32) (temp_3_7 - 5) < 2U) || (temp_3_7 == 0x1B)) {
                                    var_17 = (func_001FA450(arg0) == 0) ? 0 : 1;
                                    if (M2C_FIELD(arg0, f32 *, 0x168) < (M2C_FIELD(temp_18, f32 *, 0x100) * 0.8f)) {
                                        var_17 = 0;
                                    }
                                    if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
                                        func_001CC1F8(arg0, temp_18);
                                    }
                                    if (func_00113E30(arg0, temp_18, temp_19) > 0.2f) {
                                        var_17 = 0;
                                    }
                                } else {
                                    temp_2_7 = func_00242B70(arg1);
                                    if (temp_2_7 == 1) {
                                        temp_6_3 = M2C_FIELD(arg0, s32 *, 0xDE4);
                                        if (temp_6_3 != 0) {
                                            var_17 = ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_6_3) <= 0xBB7U) ? 0 : 1;
                                        }
                                        temp_2_8 = M2C_FIELD(arg0, u64 **, 0xED0);
                                        if (temp_2_8 != NULL) {
                                            temp_3_8 = *temp_2_8;
                                            temp_4 = (temp_3_8 >> 0x16) & 0xFF & 1;
                                            if ((temp_4 == temp_2_7) && (temp_2_9 = (temp_3_8 >> 0x1C) & 0xFF & 1, (temp_2_9 == temp_4))) {
                                                temp_3_9 = M2C_FIELD(arg0, s32 *, 0x784);
                                                if (temp_3_9 == 0) {
                                                    var_17 = 0;
                                                } else if (temp_3_9 == temp_2_9) {
                                                    var_17 = 0;
                                                }
                                            } else if (func_001C3678(arg0, &D_0055F988, temp_6_3, temp_2_7) == 1) {
                                                if (M2C_FIELD(arg0, s32 *, 0x12EC) == 0) {
                                                    var_17 = 0;
                                                } else {
                                                    goto block_55;
                                                }
                                            } else {
block_55:
                                                if (M2C_FIELD(arg0, u16 *, 0xF86) == 5) {
                                                    var_17 = (((s64) (M2C_FIELD(arg0, s64 *, 0x1378) << 0x10) >> 0x20) & 1) ? 0 : var_17;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (M2C_FIELD(arg0, void **, 0x970) != NULL) {
                                    var_17 = ((ovl_netgui_a_func_001157A0(arg0, temp_19) ^ 1) == 0) ? 0 : var_17;
                                }
                                if ((M2C_FIELD(arg0, s32 *, 0x440) == 9) && (M2C_FIELD(arg0, s32 *, 0x458) == 7) && (temp_19 == M2C_FIELD(arg0, s32 *, 0xF9C))) {
                                    temp_3_10 = M2C_FIELD(arg1, void **, 0x20);
                                    temp_4_2 = M2C_FIELD(temp_3_10, s32 *, 0);
                                    var_5 = 0;
                                    if ((temp_4_2 == 5) && ((temp_3_11 = M2C_FIELD(temp_3_10, s32 *, 0xEC), (temp_3_11 == temp_4_2)) || (temp_3_11 == 6) || (temp_3_11 == 0x1B))) {
                                        var_5 = 1;
                                    }
                                    if (var_5 != 0) {
                                        var_17 = (func_001D1988(arg0, var_5) == 0) ? 0 : var_17;
                                    }
                                }
                                if (var_17 == 1) {
                                    temp_2_10 = M2C_FIELD(arg1, void **, 0x4C);
                                    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, void *), 0xC4)(arg1 + M2C_FIELD(temp_2_10, s16 *, 0xC0), arg0);
                                    return;
                                }
                                goto block_71;
                            }
                        } else {
block_71:
                            func_0023F038(arg1, arg0);
                        }
                    }
                }
            }
        }
    }
}
