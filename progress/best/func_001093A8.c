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

s32 func_00109484();                /* extern */
M2C_UNK func_004C7E28();     /* extern */
extern s64 D_0054E598;
extern s64 D_0054E660;
extern void *D_005627C8;
extern M2C_UNK D_00627098;
extern s32 D_006270A0;

s32 func_001093A8(void *arg0, s32 arg1) {
    M2C_UNK var_9;
    s16 var_4_2;
    s32 temp_3_10;
    s32 temp_7;
    s32 var_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    s32 var_7;
    s64 *var_10;
    s64 *var_17;
    s64 *var_17_2;
    s64 temp_3_6;
    s64 temp_3_8;
    s64 var_2_3;
    u32 temp_3;
    u32 temp_6;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_7_2;
    void *temp_8;
    void *var_16_2;
    void *var_16_3;
    void *var_19;
    void *var_19_2;
    void *var_20;
    void *var_20_2;
    void *var_22;
    void *var_3;

    var_16 = 0;
    var_4 = 0;
    temp_6 = M2C_FIELD(arg0, u32 *, 0x2A64);
    temp_8 = M2C_FIELD(D_005627C8, void **, 0xB0);
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    if ((temp_6 < 4U) && ((u32) M2C_FIELD(arg0, u32 *, 0x2A68) < 3U)) {
        switch (temp_6) {                           /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            M2C_FIELD(arg0, u32 *, 0x2A70) = (u32) (M2C_FIELD(arg0, s32 *, 0x2A6C) + 2);
            break;
        case 3:                                     /* switch 1 */
            M2C_FIELD(arg0, u32 *, 0x2A70) = 2U;
            break;
        case 1:                                     /* switch 1 */
            M2C_FIELD(arg0, u32 *, 0x2A70) = temp_6;
            break;
        case 2:                                     /* switch 1 */
            M2C_FIELD(arg0, u32 *, 0x2A70) = (u32) (M2C_FIELD(arg0, s32 *, 0x2A6C) + 0x11);
            break;
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0x2A70) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x2A74) = 0;
    if ((u32) (M2C_FIELD(arg0, u32 *, 0x2A70) - 1) < 2U) {
        M2C_FIELD(arg0, s32 *, 0x2A74) = 1;
        if ((M2C_FIELD(arg0, u32 *, 0x2A70) != 0) && (temp_7 = M2C_FIELD(arg0, s32 *, 0x2A7C), (temp_7 != 0))) {
            if (arg1 == 0) {
                var_16 = 1;
                M2C_FIELD(arg0, s32 *, 0x2A88) = 0;
                M2C_FIELD(arg0, s32 *, 0x2A80) = 1;
                var_4 = 0;
                M2C_FIELD(arg0, s32 *, 0x2A84) = 1;
                goto block_29;
            }
            if (M2C_FIELD(arg0, s32 *, 0x2A80) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x2A84) == 0) {
                    goto block_61;
                }
block_29:
                temp_3 = M2C_FIELD(arg0, u32 *, 0x2A68);
                switch (temp_3) {                   /* switch 2; irregular */
                case 2:                             /* switch 2 */
                    temp_3_2 = M2C_FIELD(temp_8, void **, 0x30);
                    M2C_FIELD(arg0, s32 *, 0x2A78) = (s32) (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, u32, s32, void *), 0x16C)(temp_8 + M2C_FIELD(temp_3_2, s16 *, 0x168), M2C_FIELD(&D_00627098, s32 *, 8), temp_6, temp_7, temp_8) + 1);
                    temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
                    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *M2C_FIELD(temp_3_3, s32 *(**)(void *, s32, void *), 0xC4)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0xC0), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8);
                    temp_3_4 = M2C_FIELD(D_005627C8, void **, 0x214);
                    func_004C7E28(arg0 + 0x18, M2C_FIELD(temp_3_4, void *(**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_4, s16 *, 0xC8), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8), 0x15);
                    M2C_FIELD(arg0, u32 *, 0x130) = (u32) M2C_FIELD(arg0, u32 *, 0x2A70);
                    if (M2C_FIELD(arg0, s32 *, 0x2A74) != 0) {
                        temp_3_5 = arg0 + 0x958;
                        M2C_FIELD(arg0, void **, 0x138) = temp_3_5;
                        var_17 = &D_0054E660;
                        var_16_2 = temp_3_5;
                        var_22 = arg0 + 0x14;
                        var_20 = &D_0054E660 + 2;
                        var_19 = arg0 + 0x95A;
                        do {
                            temp_4 = var_19;
                            temp_5 = var_20;
                            M2C_FIELD(var_16_2, s64 *, 0) = (s64) M2C_FIELD(var_17, s64 *, 0);
                            var_20 += 0x28;
                            var_19 += 0x28;
                            M2C_FIELD(var_16_2, s64 *, 8) = (s64) M2C_FIELD(var_17, s64 *, 8);
                            M2C_FIELD(var_16_2, s64 *, 0x10) = (s64) M2C_FIELD(var_17, s64 *, 0x10);
                            M2C_FIELD(var_16_2, s64 *, 0x18) = (s64) M2C_FIELD(var_17, s64 *, 0x18);
                            temp_3_6 = M2C_FIELD(var_17, s64 *, 0x20);
                            var_17 += 0x28;
                            M2C_FIELD(var_16_2, s64 *, 0x20) = temp_3_6;
                            func_004C7E28(temp_4, temp_5, 0x10);
                            var_16_2 += 0x28;
                        } while ((u32) var_16_2 < (u32) (arg0 + 0xD68));
                        var_2_2 = 0x1A;
                    } else {
                        temp_3_7 = arg0 + 0x958;
                        M2C_FIELD(arg0, void **, 0x138) = temp_3_7;
                        var_17_2 = &D_0054E598;
                        var_16_3 = temp_3_7;
                        var_22 = arg0 + 0x14;
                        var_20_2 = &D_0054E598 + 2;
                        var_19_2 = arg0 + 0x95A;
                        var_2_3 = D_0054E598;
loop_56:
                        temp_4_2 = var_19_2;
                        temp_5_2 = var_20_2;
                        M2C_FIELD(var_16_3, s64 *, 0) = var_2_3;
                        var_20_2 += 0x28;
                        var_19_2 += 0x28;
                        M2C_FIELD(var_16_3, s64 *, 8) = (s64) M2C_FIELD(var_17_2, s64 *, 8);
                        M2C_FIELD(var_16_3, s64 *, 0x10) = (s64) M2C_FIELD(var_17_2, s64 *, 0x10);
                        M2C_FIELD(var_16_3, s64 *, 0x18) = (s64) M2C_FIELD(var_17_2, s64 *, 0x18);
                        temp_3_8 = M2C_FIELD(var_17_2, s64 *, 0x20);
                        var_17_2 += 0x28;
                        M2C_FIELD(var_16_3, s64 *, 0x20) = temp_3_8;
                        func_004C7E28(temp_4_2, temp_5_2, 0x10);
                        var_16_3 += 0x28;
                        if ((u32) var_16_3 < (u32) (arg0 + 0xA20)) {
                            var_2_3 = *var_17_2;
                            goto loop_56;
                        }
                        var_2_2 = 5;
                    }
                    M2C_FIELD(arg0, s32 *, 0x134) = var_2_2;
                    temp_7_2 = M2C_FIELD(arg0, void **, 8);
                    temp_3_9 = M2C_FIELD(temp_7_2, void **, 0x20);
                    var_2 = M2C_FIELD(temp_3_9, s32 (**)(void *, void *, s32, void *), 0x3C)(temp_7_2 + M2C_FIELD(temp_3_9, s16 *, 0x38), var_22, M2C_FIELD(arg0, s32 *, 0x2A78), temp_7_2);
block_62:
                    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x14);
                    break;
                case 0:                             /* switch 2 */
                    var_7 = M2C_FIELD(arg0, s32 *, 0x2A7C);
                    if (arg1 != 0) {
                        var_16 = ((M2C_FIELD(arg0, s32 *, 0x2A80) - 1) * var_7) + 1;
                    }
                    M2C_FIELD(arg0, s32 *, 0x2A78) = var_7;
                    if (M2C_FIELD(arg0, s32 *, 0x2A74) != 0) {
                        var_6 = var_16;
                        var_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x20);
                        var_10 = &D_0054E660;
                        var_5 = 0;
                        var_9 = 0x1A;
                        var_4_2 = M2C_FIELD(var_3, s16 *, 0x50);
                    } else {
                        var_6 = var_16;
                        var_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x20);
                        var_10 = &D_0054E598;
                        var_5 = 0;
                        var_9 = 5;
                        var_4_2 = M2C_FIELD(var_3, s16 *, 0x50);
                    }
block_50:
                    var_2 = M2C_FIELD(var_3, s32 (**)(s32, s32, s32, s32, u32, M2C_UNK, s64 *, void *), 0x54)(M2C_FIELD(arg0, void **, 8) + var_4_2, var_5, var_6, var_7, M2C_FIELD(arg0, u32 *, 0x2A70), var_9, var_10, M2C_FIELD(arg0, void **, 8));
                    goto block_62;
                case 1:                             /* switch 2 */
                    if (arg1 != 0) {
                        temp_3_10 = M2C_FIELD(arg0, s32 *, 0x2A7C);
                        M2C_FIELD(arg0, s32 *, 0x2A78) = temp_3_10;
                        var_16 = ((M2C_FIELD(arg0, s32 *, 0x2A80) - 1) * temp_3_10) + 1;
                    } else {
                        temp_3_11 = M2C_FIELD(D_005627C8, void **, 0x214);
                        var_4 = M2C_FIELD(temp_3_11, s32 (**)(void *, s32, void *, s32, void *), 0xC4)(D_005627C8 + M2C_FIELD(temp_3_11, s16 *, 0xC0), D_006270A0, D_005627C8, temp_7, temp_8);
                        M2C_FIELD(arg0, s32 *, 0x2A78) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A7C) * 2);
                    }
                    var_5 = var_4;
                    if (M2C_FIELD(arg0, s32 *, 0x2A74) != 0) {
                        var_7 = M2C_FIELD(arg0, s32 *, 0x2A78);
                        var_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x20);
                        var_6 = var_16;
                        var_10 = &D_0054E660;
                        var_4_2 = M2C_FIELD(var_3, s16 *, 0x50);
                        var_9 = 0x1A;
                    } else {
                        var_7 = M2C_FIELD(arg0, s32 *, 0x2A78);
                        var_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x20);
                        var_6 = var_16;
                        var_10 = &D_0054E598;
                        var_4_2 = M2C_FIELD(var_3, s16 *, 0x50);
                        var_9 = 5;
                    }
                    goto block_50;
                }
            } else {
                goto block_61;
            }
        } else {
block_61:
            var_2 = 0x80003000;
        }
        return var_2;
    }
    return func_00109484();
}
