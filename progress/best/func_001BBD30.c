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

void *func_004BD800();                  /* extern */
M2C_UNK func_004C5F08();       /* extern */
u32 func_004C6470();                                /* extern */
M2C_UNK func_004C7374();        /* extern */
s32 func_004C755C();                    /* extern */
s32 func_004C76FC();                      /* extern */
M2C_UNK func_004C7848();       /* extern */
s32 func_004C7960();                            /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern s8 D_005F23A0;
extern M2C_UNK D_005F4598;
extern M2C_UNK D_005F45B8;
extern M2C_UNK D_005F45F8;
extern void *D_0062DA18;
extern u32 D_0062ED80;
extern s32 D_0062F048;
extern u32 D_0062F04C;

s32 func_001BBD30(s32 arg0) {
    s8 sp10;
    s8 sp40;
    s8 sp70;
    s8 spA0;
    s8 spD0;
    s8 sp100;
    f32 sp130;
    u16 sp134;
    s8 *sp138;
    s8 *sp13C;
    s8 *sp140;
    s8 *sp144;
    s32 var_17;
    s32 var_22;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s8 *var_5;
    s8 *var_5_2;
    s8 *var_5_3;
    s8 *var_5_4;
    s8 temp_2_4;
    s8 temp_2_5;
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

    var_22 = arg0;
    temp_2 = func_004C6470();
    D_0062ED80 = temp_2;
    temp_2_2 = func_004BD800(temp_2 * 0xB4, 0x4C);
    D_0062DA18 = temp_2_2;
    if (temp_2_2 == NULL) {
        func_004C5F08(&D_005F4598);
        goto block_2;
    }
    var_21 = 0;
    func_004C7374(temp_2_2, 0, D_0062ED80 * 0xB4);
    var_18 = D_0062DA18;
    if (D_0062ED80 != 0) {
        sp140 = &sp70;
        sp144 = &spA0;
        sp13C = &spD0;
        sp138 = &sp40;
loop_6:
        func_004C7374(var_18, 0, 0xB4);
        sp10 = 0;
        sp40 = 0;
        sp70 = 0;
        spA0 = 0;
        spD0 = 0;
        sp100 = 0;
        func_004C90E0(var_22, &D_005F45B8, &sp10, &sp70, &spA0, &spD0, &sp130, &sp40, &sp100, &sp134);
        temp_2_3 = func_004BD800(func_004C7960(&sp10) + 1, 0x4F);
        M2C_FIELD(var_18, void **, 4) = temp_2_3;
        if (temp_2_3 == NULL) {
            var_2 = 0;
        } else {
            var_5 = &sp10;
loop_10:
            temp_3 = *var_5;
            if ((temp_3 == 0x20) || (temp_3 == 9)) {
                if (temp_3 != 0) {
                    var_5 += 1;
                    goto loop_10;
                }
            }
            func_004C7848(temp_2_3, var_5, 0x20);
            var_2 = 1;
        }
        if (var_2 != 0) {
            M2C_FIELD(var_18, s32 *, 0) = 3;
            var_16 = 0;
            if (D_0062F04C != 0) {
                var_17 = 0;
loop_19:
                var_16 += 1;
                if (func_004C76FC(D_0062F048 + var_17, &sp40) != 0) {
                    var_17 += 0x30;
                    if (var_16 >= (u32) D_0062F04C) {
                        goto block_21;
                    }
                    goto loop_19;
                }
                var_2_2 = D_0062F048 + var_17;
            } else {
block_21:
                var_2_2 = 0;
            }
            if (var_2_2 != 0) {
                M2C_FIELD(var_18, s32 *, 0x78) = var_2_2;
                var_5_2 = sp140;
                if (func_004C76FC(&sp70, &D_005F23A0) != 0) {
loop_25:
                    temp_2_4 = *var_5_2;
                    if ((temp_2_4 == 0x20) || (temp_2_4 == 9)) {
                        if (temp_2_4 != 0) {
                            var_5_2 += 1;
                            goto loop_25;
                        }
                    }
                    func_004C7848(var_18 + 8, var_5_2, 0x20);
                    var_2_3 = 1;
                } else {
                    var_2_3 = 0;
                }
                if (var_2_3 != 0) {
                    var_5_3 = sp144;
                    if (func_004C76FC(&spA0, &D_005F23A0) != 0) {
                        var_17_2 = var_18 + 0xB4;
                        var_16_2 = var_21 + 1;
loop_35:
                        temp_3_2 = *var_5_3;
                        if ((temp_3_2 == 0x20) || (temp_3_2 == 9)) {
                            if (temp_3_2 != 0) {
                                var_5_3 += 1;
                                goto loop_35;
                            }
                        }
                        func_004C7848(var_18 + 0x2B, var_5_3);
                    } else {
                        M2C_FIELD(var_18, s8 *, 0x2B) = 0;
                        var_16_2 = var_21 + 1;
                        var_17_2 = var_18 + 0xB4;
                    }
                    var_5_4 = sp13C;
                    if (func_004C76FC(&spD0, &D_005F23A0) != 0) {
loop_44:
                        temp_2_5 = *var_5_4;
                        if ((temp_2_5 == 0x20) || (temp_2_5 == 9)) {
                            if (temp_2_5 != 0) {
                                var_5_4 += 1;
                                goto loop_44;
                            }
                        }
                        func_004C7848(var_18 + 0x4E, var_5_4, 0x20);
                    } else {
                        M2C_FIELD(var_18, s8 *, 0x4E) = 0;
                    }
                    M2C_FIELD(var_18, f32 *, 0x74) = sp130;
                    M2C_FIELD(var_18, u16 *, 0x7C) = sp134;
                    if (func_004C76FC(&sp100, &D_005F23A0) != 0) {
                        func_004C7848(var_18 + 0x7E, &sp100);
                    } else {
                        M2C_FIELD(var_18, s8 *, 0x7E) = 0;
                    }
                    var_21 = var_16_2;
                    var_22 = func_004C755C(var_22, 0xA) + 1;
                    var_18 = var_17_2;
                    if (var_21 >= (u32) D_0062ED80) {
                        goto block_55;
                    }
                    goto loop_6;
                }
                goto block_2;
            }
            func_004C5F08(&D_005F45F8, sp138, &sp10);
            return 0;
        }
block_2:
        return 0;
    }
block_55:
    return 1;
}
