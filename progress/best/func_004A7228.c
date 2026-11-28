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
M2C_UNK func_004BA150();           /* extern */
s32 func_004C7138();           /* extern */
extern s32 D_0055F9CC;
extern u8 D_005623E8;
extern void *D_005627C8;
extern M2C_UNK D_0061FC48;

void func_004A7228(void *arg0, u32 *arg1, s32 *arg2) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_2_12;
    s32 temp_2_21;
    s32 temp_2_24;
    s32 temp_2_2;
    s32 temp_2_7;
    s32 temp_4;
    s32 temp_6;
    s32 temp_6_2;
    u32 temp_2_14;
    u32 temp_3;
    u8 temp_2_9;
    u8 var_18;
    u8 var_2;
    u8 var_2_2;
    void **temp_4_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_13;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_25;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *var_16;
    void *var_17;

    if ((M2C_FIELD(arg0, u8 *, 0x68) & 1) && (temp_4 = M2C_FIELD(arg0, s32 *, 0), (temp_4 != 0)) && (temp_3 = *arg1, ((temp_3 < 2U) != 0)) && (temp_3_2 = *(s32 *)((temp_3 * 4) + temp_4), (temp_3_2 != NULL))) {
        temp_6 = *arg2;
        switch (temp_6) {                           /* irregular */
        case 2:
            if (M2C_FIELD(temp_3_2, s32 *, 0x2C) != temp_6) {
                temp_2 = M2C_FIELD(temp_3_2, void **, 0x38);
                temp_2_2 = M2C_FIELD(temp_2, s32 (**)(void *, s32), 0x2C)(temp_3_2 + M2C_FIELD(temp_2, s16 *, 0x28), temp_6);
                if (temp_2_2 == 1) {
                    if ((((u32) M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), u32 *, 0x34) >> 1) & 1) == temp_2_2) {
                        temp_2_3 = M2C_FIELD(arg0, void **, 0x6C);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, u32 *), 0x104)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x100), arg1);
                    }
                    temp_2_4 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                    temp_3_3 = M2C_FIELD(temp_2_4, void **, 0x38);
                    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, void *, M2C_UNK, s32), 0x3C)(temp_2_4 + M2C_FIELD(temp_3_3, s16 *, 0x38), m2c_sp, 0, 0);
                }
                if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
                    temp_3_4 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                    temp_2_5 = M2C_FIELD(temp_3_4, void **, 0x38);
                    M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *, M2C_UNK *), 0x3C)(temp_3_4 + M2C_FIELD(temp_2_5, s16 *, 0x38), arg0 + 0x70, &D_0061FC48);
                    sp4 = M2C_FIELD(arg0, s32 *, 0x70);
                    sp8 = 2;
                    func_004BA150(D_0055F9CC, &sp4, &sp8);
                    if (!(((u32) M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), u32 *, 0x34) >> 1) & 1)) {
                        temp_2_6 = M2C_FIELD(arg0, void **, 0x6C);
                        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, u32 *), 0xF4)(arg0 + M2C_FIELD(temp_2_6, s16 *, 0xF0), arg1);
                    }
                    M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x2C) = 2;
                    var_17 = M2C_FIELD(D_005627C8, void **, 0xB8);
                    if (var_17 != NULL) {
                        temp_2_7 = ((u8) M2C_FIELD(var_17, u8 *, 0x50C9) >> 3) & 1;
                        if (temp_2_7 == 1) {
                            M2C_FIELD(var_17, s32 *, 0x230) = temp_2_7;
                            temp_3_5 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                            var_16 = (D_005623E8 * 0x8C) + var_17;
                            temp_2_8 = M2C_FIELD(temp_3_5, void **, 0x38);
                            var_18 = M2C_FIELD(var_16, u8 *, 0x85);
                            var_2 = M2C_FIELD(var_16, u8 *, 0x85);
                            if (M2C_FIELD(temp_2_8, s32 (**)(void *, M2C_UNK), 0x14)(temp_3_5 + M2C_FIELD(temp_2_8, s16 *, 0x10), 0x8C) == 0) {
                                var_2_2 = var_2 & 0xFB;
                            } else {
block_40:
                                var_2_2 = var_2 | 4;
                            }
block_41:
                            M2C_FIELD(var_16, u8 *, 0x85) = var_2_2;
                            temp_2_9 = M2C_FIELD(var_16, u8 *, 0x85);
                            M2C_FIELD(var_17, s32 *, 0x230) = 0;
                            if ((var_18 ^ temp_2_9) != 0) {
                                M2C_FIELD(var_17, s32 *, 0x234) = (s32) (var_18 != temp_2_9);
                            }
                        }
                    }
                }
            }
            break;
        case 1:
            if ((M2C_FIELD(temp_3_2, s32 *, 0x2C) != 1) && (temp_2_10 = M2C_FIELD(temp_3_2, void **, 0x38), (M2C_FIELD(temp_2_10, s32 (**)(void *, s32), 0x14)(temp_3_2 + M2C_FIELD(temp_2_10, s16 *, 0x10), temp_6) != 0)) && (temp_3_6 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), temp_2_11 = M2C_FIELD(temp_3_6, void **, 0x38), temp_2_12 = M2C_FIELD(temp_2_11, s32 (**)(void *), 0x1C)(temp_3_6 + M2C_FIELD(temp_2_11, s16 *, 0x18)), spC = temp_2_12, temp_4_2 = (*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0), sp18 = M2C_FIELD(*temp_4_2, s32 *, 8), (temp_2_12 != 0))) {
                temp_3_7 = *temp_4_2;
                temp_2_13 = M2C_FIELD(temp_3_7, void **, 0x38);
                sp10 = M2C_FIELD(temp_2_13, s32 (**)(void *), 0x34)(temp_3_7 + M2C_FIELD(temp_2_13, s16 *, 0x30));
                temp_2_14 = *arg1;
                if (func_004C7138(&spC, &sp10, 4) == 0) {
                    M2C_FIELD(*(s32 *)((temp_2_14 * 4) + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x2C) = 1;
                } else {
                    temp_3_8 = *(s32 *)((temp_2_14 * 4) + M2C_FIELD(arg0, s32 *, 0));
                    temp_2_15 = M2C_FIELD(temp_3_8, void **, 0x38);
                    if (M2C_FIELD(temp_2_15, s32 (**)(void *), 0x2C)(temp_3_8 + M2C_FIELD(temp_2_15, s16 *, 0x28)) == 1) {
                        if ((((u32) M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), u32 *, 0x34) >> 1) & 1) == 1) {
                            temp_2_16 = M2C_FIELD(arg0, void **, 0x6C);
                            M2C_FIELD(temp_2_16, M2C_UNK (**)(void *, u32 *), 0x104)(arg0 + M2C_FIELD(temp_2_16, s16 *, 0x100), arg1);
                        }
                        temp_2_17 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                        temp_3_9 = M2C_FIELD(temp_2_17, void **, 0x38);
                        sp14 = 0;
                        M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, s32 *, M2C_UNK), 0x3C)(temp_2_17 + M2C_FIELD(temp_3_9, s16 *, 0x38), &sp14, 0);
                    }
                    temp_3_10 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                    temp_2_18 = M2C_FIELD(temp_3_10, void **, 0x38);
                    M2C_FIELD(temp_2_18, M2C_UNK (**)(void *, s32 *, s32 *), 0x3C)(temp_3_10 + M2C_FIELD(temp_2_18, s16 *, 0x38), &spC, &sp18);
                    sp1C = spC;
                    sp20 = 1;
                    func_004BA150(D_0055F9CC, &sp1C, &sp20);
                    temp_2_19 = M2C_FIELD(arg0, void **, 0x6C);
                    M2C_FIELD(temp_2_19, M2C_UNK (**)(void *, u32 *), 0xF4)(arg0 + M2C_FIELD(temp_2_19, s16 *, 0xF0), arg1);
                    M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x2C) = 1;
                    temp_5 = M2C_FIELD(D_005627C8, void **, 0xB8);
                    if (temp_5 != NULL) {
                        temp_6_2 = ((u8) M2C_FIELD(temp_5, u8 *, 0x50C9) >> 3) & 1;
                        if (temp_6_2 == 1) {
                            M2C_FIELD(temp_5, s32 *, 0x230) = temp_6_2;
                            temp_3_11 = (D_005623E8 * 0x8C) + temp_5;
                            M2C_FIELD(temp_3_11, u8 *, 0x85) = (u8) (M2C_FIELD(temp_3_11, u8 *, 0x85) | 4);
                            M2C_FIELD(temp_5, s32 *, 0x234) = temp_6_2;
                            M2C_FIELD(temp_5, s32 *, 0x230) = 0;
                            return;
                        }
                    }
                }
            }
            break;
        case 0:
            if (M2C_FIELD(temp_3_2, s32 *, 0x2C) != 0) {
                temp_2_20 = M2C_FIELD(temp_3_2, void **, 0x38);
                temp_2_21 = M2C_FIELD(temp_2_20, s32 (**)(void *, s32), 0x2C)(temp_3_2 + M2C_FIELD(temp_2_20, s16 *, 0x28), temp_6);
                if (temp_2_21 == 1) {
                    if ((((u32) M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), u32 *, 0x34) >> 1) & 1) == temp_2_21) {
                        temp_2_22 = M2C_FIELD(arg0, void **, 0x6C);
                        M2C_FIELD(temp_2_22, M2C_UNK (**)(void *, u32 *), 0x104)(arg0 + M2C_FIELD(temp_2_22, s16 *, 0x100), arg1);
                    }
                    temp_2_23 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                    temp_3_12 = M2C_FIELD(temp_2_23, void **, 0x38);
                    sp24 = 0;
                    M2C_FIELD(temp_3_12, M2C_UNK (**)(void *, s32 *, M2C_UNK), 0x3C)(temp_2_23 + M2C_FIELD(temp_3_12, s16 *, 0x38), &sp24, 0);
                }
                sp28 = 0;
                sp2C = 0;
                func_004BA150(D_0055F9CC, &sp28, &sp2C);
                M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x2C) = 0;
                var_17 = M2C_FIELD(D_005627C8, void **, 0xB8);
                if (var_17 != NULL) {
                    temp_2_24 = ((u8) M2C_FIELD(var_17, u8 *, 0x50C9) >> 3) & 1;
                    if (temp_2_24 == 1) {
                        M2C_FIELD(var_17, s32 *, 0x230) = temp_2_24;
                        temp_3_13 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                        var_16 = (D_005623E8 * 0x8C) + var_17;
                        temp_2_25 = M2C_FIELD(temp_3_13, void **, 0x38);
                        var_18 = M2C_FIELD(var_16, u8 *, 0x85);
                        var_2 = M2C_FIELD(var_16, u8 *, 0x85);
                        if (M2C_FIELD(temp_2_25, s32 (**)(void *, M2C_UNK), 0x14)(temp_3_13 + M2C_FIELD(temp_2_25, s16 *, 0x10), 0x8C) == 0) {
                            var_2_2 = var_2 & 0xFB;
                        } else {
                            goto block_40;
                        }
                        goto block_41;
                    }
                }
            }
            break;
        }
    }
}
