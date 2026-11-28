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

s32 func_001BA6D0();                            /* extern */
void *func_004BD800();                  /* extern */
M2C_UNK func_004C5F08(); /* extern */
u32 func_004C6470();                                /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004C755C();                    /* extern */
s32 func_004C76FC();                      /* extern */
M2C_UNK func_004C7848();       /* extern */
s32 func_004C7960();                            /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_005F2330;
extern s8 D_005F23A0;
extern s8 D_005F43C0;
extern M2C_UNK D_005F43D0;
extern M2C_UNK D_005F43F0;
extern s8 D_005F4438;
extern s8 D_005F4448;
extern s8 D_005F4458;
extern M2C_UNK D_005F4470;
extern M2C_UNK D_005F4498;
extern void *D_0062DA28;
extern u32 D_0062ED8C;
extern s32 D_0062F048;
extern u32 D_0062F04C;

s32 func_001BB0A0(s32 arg0) {
    s8 sp20;
    s8 sp50;
    s8 sp80;
    s8 spB0;
    s8 spE0;
    s8 sp110;
    s8 sp140;
    f32 sp170;
    u16 sp174;
    u8 sp178;
    s32 sp17C;
    s8 *sp180;
    s8 *sp184;
    s8 *sp188;
    s32 temp_2_4;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s8 *var_5;
    s8 *var_5_2;
    s8 *var_5_3;
    s8 *var_5_4;
    s8 temp_2_5;
    s8 temp_2_6;
    s8 temp_3;
    s8 temp_3_2;
    u32 temp_2;
    u32 var_16;
    u32 var_16_2;
    u32 var_21;
    void *temp_2_2;
    void *temp_2_3;
    void *var_17_2;
    void *var_18;

    sp17C = arg0;
    temp_2 = func_004C6470();
    D_0062ED8C = temp_2;
    temp_2_2 = func_004BD800(temp_2 * 0xB8, 0x4C);
    D_0062DA28 = temp_2_2;
    if (temp_2_2 == NULL) {
        func_004C5F08(&D_005F43D0);
        goto block_2;
    }
    var_18 = temp_2_2;
    var_21 = 0;
    if (D_0062ED8C != 0) {
        sp180 = &sp110;
        sp184 = &sp140;
        sp188 = &spE0;
loop_7:
        func_004C7374(var_18, 0, 0xB8);
        sp20 = 0;
        sp50 = 0;
        sp80 = 0;
        spB0 = 0;
        spE0 = 0;
        sp110 = 0;
        sp140 = 0;
        func_004C90E0(sp17C, &D_005F43F0, &sp20, &sp80, &spB0, &spE0, &sp170, &sp50, sp180, &sp174, sp184, &sp178);
        if (func_004C7960(&sp20) >= 0x23) {
            func_004C5F08(&D_005F2330, &D_005F4438, &sp20, 0x22);
        }
        if (func_004C7960(&sp80) >= 0x23) {
            func_004C5F08(&D_005F2330, &D_005F4448, &sp80, 0x22);
        }
        if (func_004C7960(&spB0) >= 0x23) {
            func_004C5F08(&D_005F2330, &D_005F4458, &spB0, 0x22);
        }
        if (func_004C7960(&sp50) >= 0x23) {
            func_004C5F08(&D_005F2330, &D_005F43C0, &sp50, 0x22);
        }
        temp_2_3 = func_004BD800(func_004C7960(&sp20) + 1, 0x4F);
        M2C_FIELD(var_18, void **, 4) = temp_2_3;
        if (temp_2_3 == NULL) {
            var_2 = 0;
        } else {
            var_5 = &sp20;
loop_19:
            temp_3 = *var_5;
            if ((temp_3 == 0x20) || (temp_3 == 9)) {
                if (temp_3 != 0) {
                    var_5 += 1;
                    goto loop_19;
                }
            }
            func_004C7848(temp_2_3, var_5, 0x20);
            var_2 = 1;
        }
        if (var_2 != 0) {
            M2C_FIELD(var_18, s32 *, 0) = 4;
            var_16 = 0;
            if (D_0062F04C != 0) {
                var_17 = 0;
loop_28:
                var_16 += 1;
                if (func_004C76FC(D_0062F048 + var_17, &sp50) != 0) {
                    var_17 += 0x30;
                    if (var_16 >= (u32) D_0062F04C) {
                        goto block_30;
                    }
                    goto loop_28;
                }
                var_2_2 = D_0062F048 + var_17;
            } else {
block_30:
                var_2_2 = 0;
            }
            if (var_2_2 != 0) {
                M2C_FIELD(var_18, s32 *, 0x78) = var_2_2;
                temp_2_4 = func_001BA6D0(sp180);
                M2C_FIELD(var_18, s32 *, 0x80) = temp_2_4;
                if (temp_2_4 != 0xA) {
                    if (func_004C76FC(&sp80, &D_005F23A0) != 0) {
                        var_5_2 = &sp80;
loop_35:
                        temp_2_5 = *var_5_2;
                        if ((temp_2_5 == 0x20) || (temp_2_5 == 9)) {
                            if (temp_2_5 != 0) {
                                var_5_2 += 1;
                                goto loop_35;
                            }
                        }
                        func_004C7848(var_18 + 8, var_5_2, 0x20);
                        var_2_3 = 1;
                    } else {
                        var_2_3 = 0;
                    }
                    if (var_2_3 != 0) {
                        if (func_004C76FC(&spB0, &D_005F23A0) != 0) {
                            var_5_3 = &spB0;
                            var_17_2 = var_18 + 0xB8;
                            var_16_2 = var_21 + 1;
loop_45:
                            temp_3_2 = *var_5_3;
                            if ((temp_3_2 == 0x20) || (temp_3_2 == 9)) {
                                if (temp_3_2 != 0) {
                                    var_5_3 += 1;
                                    goto loop_45;
                                }
                            }
                            func_004C7848(var_18 + 0x2B, var_5_3);
                        } else {
                            M2C_FIELD(var_18, s8 *, 0x2B) = 0;
                            var_16_2 = var_21 + 1;
                            var_17_2 = var_18 + 0xB8;
                        }
                        var_5_4 = sp188;
                        if (func_004C76FC(&spE0, &D_005F23A0) != 0) {
loop_54:
                            temp_2_6 = *var_5_4;
                            if ((temp_2_6 == 0x20) || (temp_2_6 == 9)) {
                                if (temp_2_6 != 0) {
                                    var_5_4 += 1;
                                    goto loop_54;
                                }
                            }
                            func_004C7848(var_18 + 0x4E, var_5_4, 0x20);
                        } else {
                            M2C_FIELD(var_18, s8 *, 0x4E) = 0;
                        }
                        M2C_FIELD(var_18, f32 *, 0x74) = sp170;
                        M2C_FIELD(var_18, u16 *, 0x7C) = sp174;
                        M2C_FIELD(var_18, u8 *, 0x84) = sp178;
                        if (func_004C76FC(sp184, &D_005F23A0) != 0) {
                            func_004C7848(var_18 + 0x85, sp184);
                        } else {
                            M2C_FIELD(var_18, s8 *, 0x85) = 0;
                        }
                        var_21 = var_16_2;
                        var_18 = var_17_2;
                        sp17C = func_004C755C(sp17C, 0xA) + 1;
                        if (var_21 >= (u32) D_0062ED8C) {
                            goto block_65;
                        }
                        goto loop_7;
                    }
                    goto block_2;
                }
                func_004C5F08(&D_005F4498, &sp50);
                return 0;
            }
            func_004C5F08(&D_005F4470, &sp50, &sp20);
            return 0;
        }
block_2:
        return 0;
    }
block_65:
    return 1;
}
