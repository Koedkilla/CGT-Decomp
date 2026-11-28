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
M2C_UNK func_00385548(); /* extern */
s32 func_0042BEB8();                           /* extern */
M2C_UNK func_004C5DA0(); /* extern */
M2C_UNK func_004C7848();  /* extern */
extern void *D_005627C8;
extern u8 D_006073B0;
extern s32 D_006521E0;

void func_003819E8(void *arg1, void *arg2) {
    M2C_UNK sp10;
    s32 sp210;
    M2C_UNK *var_6;
    s32 *temp_3_2;
    s32 *temp_3_3;
    s32 *temp_3_4;
    s32 *temp_3_5;
    s32 *var_2;
    s32 *var_3;
    s32 *var_3_2;
    s32 *var_3_4;
    s32 temp_6;
    s32 temp_7;
    s32 var_4_3;
    s32 var_5;
    u32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *var_16;
    void *var_20;
    void *var_3_3;
    void *var_4_2;
    void *var_5_2;
    void *var_5_3;

    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        temp_7 = M2C_FIELD(arg1, s32 *, 4);
        var_3 = arg2 + 0x274;
        var_5 = 0;
loop_2:
        if (*var_3 != temp_7) {
            var_3 += 0x208;
            var_5 += 0x208;
            if ((u32) var_3 >= (u32) (arg2 + 0x22F4)) {
                var_20 = NULL;
            } else {
                goto loop_2;
            }
        } else {
            var_20 = arg2 + (var_5 + 0x274);
        }
        if (var_20 != NULL) {
            temp_3 = M2C_FIELD(arg2, void **, 0x30);
            temp_2 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK, void *, s32), 0x13C)(arg2 + M2C_FIELD(temp_3, s16 *, 0x138), 0, arg1 + 4, temp_7);
            if (temp_2 == NULL) {
                M2C_FIELD(var_20, s32 *, 0) = 0;
                var_4 = 0;
                temp_2_2 = M2C_FIELD(arg2, void **, 0x10);
                var_5_2 = temp_2_2;
                var_3_2 = temp_2_2 + 0x230;
loop_16:
                var_4 += 1;
                if (*var_3_2 != 0) {
                    var_3_2 += 0x234;
                    var_5_2 += 0x234;
                    if (var_4 >= 0x32U) {
                        var_16 = NULL;
                    } else {
                        goto loop_16;
                    }
                } else {
                    var_16 = var_5_2;
                }
                if (var_16 != NULL) {
                    M2C_FIELD(var_16, s32 *, 4) = 0;
                    M2C_FIELD(var_16, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 4);
                    func_004C7848(var_16 + 8, arg1 + 8);
                    temp_3_2 = M2C_FIELD(var_16, s32 **, 0x20);
                    if (M2C_FIELD(var_20, s32 *, 0x204) == 0) {
                        *temp_3_2 |= 0x10;
                        M2C_FIELD(arg2, s32 *, 0x22F4) = 0xBB8;
                    }
                    *M2C_FIELD(var_16, s32 **, 0x20) |= 8;
                    func_004C7848(var_16 + 0x24, var_20 + 4, M2C_FIELD(var_16, s32 **, 0x20), 3);
                    M2C_FIELD(var_16, s32 *, 0x224) = 0;
                    M2C_FIELD(var_16, u8 *, 0x124) = (u8) D_006073B0;
                    M2C_FIELD(var_16, s32 *, 0x228) = 0;
                    M2C_FIELD(var_16, s32 *, 0x22C) = 0;
                    temp_2_3 = M2C_FIELD(arg2, void **, 0x14);
                    var_3_3 = temp_2_3;
                    if (temp_2_3 == NULL) {
                        M2C_FIELD(arg2, void **, 0x14) = var_16;
                    } else {
                        if (M2C_FIELD(var_3_3, void **, 0x22C) != NULL) {
                            var_3_3 = M2C_FIELD(var_3_3, void **, 0x22C);
loop_29:
                            if (M2C_FIELD(var_3_3, void **, 0x22C) != NULL) {
                                var_3_3 = M2C_FIELD(var_3_3, void **, 0x22C);
                                goto loop_29;
                            }
                        }
                        M2C_FIELD(var_3_3, void **, 0x22C) = var_16;
                    }
                    M2C_FIELD(var_16, s32 *, 0x230) = 1;
                    M2C_FIELD(arg2, s32 *, 0xC) = (s32) (M2C_FIELD(arg2, s32 *, 0xC) + 1);
                    if (M2C_FIELD(var_20, s32 *, 0x204) == 1) {
                        temp_3_3 = M2C_FIELD(var_16, s32 **, 0x20);
                        *temp_3_3 |= 0x40;
                        M2C_FIELD(arg2, s32 *, 0x22FC) = 0xBB8;
                        func_004C5DA0(m2c_sp, var_20 + 0x104, 0xBB8, temp_3_3, 6);
                        var_5_3 = var_16;
                        var_6 = m2c_sp;
                        goto block_35;
                    }
                } else {
                    temp_2_4 = M2C_FIELD(D_005627C8, void **, 0x214);
                    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_4, s16 *, 0x270), -1, 0x80003018, 0, 0, D_005627C8);
                }
            } else {
                var_4_2 = temp_2 + 0x24;
                if (M2C_FIELD(var_20, s32 *, 0x204) == 0) {
                    temp_3_4 = M2C_FIELD(temp_2, s32 **, 0x20);
                    *temp_3_4 |= 0x10;
                    M2C_FIELD(arg2, s32 *, 0x22F4) = 0xBB8;
                    var_4_2 = temp_2 + 0x24;
                }
                func_004C7848(var_4_2, var_20 + 4);
                if (M2C_FIELD(var_20, s32 *, 0x204) == 1) {
                    temp_3_5 = M2C_FIELD(temp_2, s32 **, 0x20);
                    *temp_3_5 |= 0x40;
                    M2C_FIELD(arg2, s32 *, 0x22FC) = 0xBB8;
                    func_004C5DA0(&sp10, var_20 + 0x104, 0xBB8, temp_3_5, 6);
                    var_5_3 = temp_2;
                    var_6 = &sp10;
block_35:
                    func_00385548(D_006521E0, var_5_3, var_6, 1, 0x80FFFFFF);
                }
            }
        }
    } else {
        temp_6 = func_0042BEB8(&sp210);
        var_3_4 = arg2 + 0x274;
        var_4_3 = 0;
loop_38:
        var_3_4 += 0x208;
        if (*var_3_4 != M2C_FIELD(arg1, s32 *, 4)) {
            var_4_3 += 0x208;
            if ((u32) var_3_4 >= (u32) (arg2 + 0x22F4)) {
                var_2 = NULL;
            } else {
                goto loop_38;
            }
        } else {
            var_2 = arg2 + (var_4_3 + 0x274);
        }
        if (var_2 != NULL) {
            *var_2 = 0;
        }
        if (temp_6 == 0) {
            if ((sp210 < 8) && (sp210 >= 0)) {
                temp_2_5 = M2C_FIELD(D_005627C8, void **, 0x214);
                M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_5, s16 *, 0x270), 2, 0x80003000, 0, 0, D_005627C8);
            }
        }
    }
}
