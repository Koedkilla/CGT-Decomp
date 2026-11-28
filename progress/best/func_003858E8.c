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
s32 func_0028F090();                /* extern */
s32 func_003710F8();                          /* extern */
s32 func_003724A0();                          /* extern */
M2C_UNK func_00385468();                   /* extern */
M2C_UNK func_00385EC0();                      /* extern */
M2C_UNK func_00386108();                         /* extern */
M2C_UNK func_004C7374();    /* extern */
u32 func_004DD340();                                /* extern */
s32 func_004DF418();                    /* extern */
extern M2C_UNK D_00651050;
extern u32 D_006521E4;
extern s32 D_006521E8;

s32 func_003858E8(void *arg0, s32 arg1) {
    s32 sp6C;
    M2C_UNK var_18;
    s32 temp_16;
    s32 temp_2;
    s32 temp_5_2;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    u32 temp_16_2;
    u32 temp_3_6;
    u32 temp_3_8;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_9;
    void *temp_5;

    if ((u64) M2C_FIELD(arg0, u64 *, 0x200) < func_004DD340()) {
        var_3 = 1;
        M2C_FIELD(arg0, u64 *, 0x200) = -1U;
    } else {
        var_3 = 0;
    }
    if ((var_3 == 1) || (arg1 == 1)) {
        func_00385EC0(arg0);
        if (M2C_FIELD(arg0, void **, 0xB8) != NULL) {
            temp_3 = M2C_FIELD(arg0, void **, 0x214);
            temp_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x27C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x278));
            if (temp_2 == 1) {
                var_19 = 0;
                temp_16 = func_003724A0(M2C_FIELD(arg0, void **, 0xB8));
                func_004C7374(m2c_sp, 0, 0xAC);
                temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
                M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *, M2C_UNK), 0x164)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x160), m2c_sp, -1);
                if (sp6C != temp_16) {
                    sp6C = temp_16;
                    var_19 = 1;
                }
                if (var_19 == temp_2) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x214);
                    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, void *), 0x15C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x158), M2C_FIELD(arg0, s32 *, 0), m2c_sp);
                }
            }
            var_2 = func_003710F8(M2C_FIELD(arg0, void **, 0xB8));
            if (var_2 >= 0) {
                goto block_12;
            }
            goto block_14;
        }
block_12:
        temp_5 = M2C_FIELD(arg0, void **, 0xB0);
        if (temp_5 != NULL) {
            temp_3_4 = M2C_FIELD(temp_5, void **, 0x30);
            var_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, void *), 0x24)(temp_5 + M2C_FIELD(temp_3_4, s16 *, 0x20), temp_5);
            if (var_2 < 0) {
block_14:
                temp_3_5 = M2C_FIELD(arg0, void **, 0x214);
                M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x270), 2, var_2, 0, 0);
                return 0x80003000;
            }
        }
        M2C_FIELD(arg0, u64 *, 0x200) = (u64) (func_004DD340() + 0x2D0000);
        goto block_16;
    }
block_16:
    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        if ((u64) M2C_FIELD(arg0, u64 *, 0x208) < func_004DD340()) {
            var_3_2 = 1;
            M2C_FIELD(arg0, u64 *, 0x208) = -1U;
        } else {
            var_3_2 = 0;
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0xB8);
        if (var_3_2 == 1) {
            var_18 = 0x14;
            if (temp_2_2 != NULL) {
                var_18 = (*M2C_FIELD(temp_2_2, s32 **, 0x42C0) >= 0xD) ? 0x64 : 0x14;
            }
            func_00386108(M2C_FIELD(arg0, s32 *, 0xB4));
            temp_16_2 = func_004DD340();
            M2C_FIELD(arg0, u64 *, 0x208) = (u64) (temp_16_2 + func_004DF418(func_0028F090(var_18, 0x08CA0000), 0x3E8));
        }
    }
    temp_5_2 = ((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s64 *, 0x238) << 0x1C) >> 0x20) & 1;
    if ((temp_5_2 == 1) && (M2C_FIELD(arg0, s32 *, 0xD4) & 1)) {
        if (D_006521E8 == 0) {
            D_006521E8 = temp_5_2;
            D_006521E4 = M2C_FIELD(arg0, u32 *, 0xC0);
        }
        temp_2_3 = M2C_FIELD(arg0, void **, 0xBC);
        if (temp_2_3 != NULL) {
            temp_3_6 = M2C_FIELD(temp_2_3, u32 *, 0x14);
            if (temp_3_6 < (u32) D_006521E4) {
                D_006521E4 = temp_3_6;
            }
            temp_3_7 = M2C_FIELD(arg0, void **, 0xBC);
            if (temp_3_7 != NULL) {
                temp_3_8 = M2C_FIELD(temp_3_7, u32 *, 0x14);
                if ((u32) (D_006521E4 + 0xBB8) < temp_3_8) {
                    D_006521E4 = temp_3_8;
                    goto block_35;
                }
            } else {
                goto block_35;
            }
        } else {
block_35:
            temp_3_9 = M2C_FIELD(arg0, void **, 0x214);
            if (M2C_FIELD(temp_3_9, s32 (**)(void *, s32), 0x264)(arg0 + M2C_FIELD(temp_3_9, s16 *, 0x260), temp_5_2) != 0) {
                M2C_FIELD(arg0, s32 *, 0x210) = 0;
            } else if (M2C_FIELD(arg0, s32 *, 0x210) == 0) {
                temp_2_4 = M2C_FIELD(arg0, void **, 0x214);
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x26C)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x268));
                M2C_FIELD(arg0, s32 *, 0x210) = 1;
            }
        }
    }
    func_00385468(&D_00651050);
    return 0;
}
