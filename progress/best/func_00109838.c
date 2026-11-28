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

s32 func_001098C4();                                /* extern */
M2C_UNK func_004C7E28();     /* extern */
extern s64 D_0054E598;
extern M2C_UNK D_0054E660;
extern void *D_005627C8;
extern M2C_UNK D_00627098;

s32 func_00109838(void *arg0, s32 arg1, s32 arg2) {
    void *sp0;
    M2C_UNK *var_17;
    s32 temp_2;
    s32 var_2;
    s64 *var_16_2;
    s64 temp_3_4;
    s64 temp_3_7;
    s64 var_2_2;
    void *temp_21;
    void *temp_22;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_8;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_7;
    void *var_16;
    void *var_17_2;
    void *var_18;
    void *var_18_2;
    void *var_20;
    void *var_20_2;

    if (M2C_FIELD(arg0, s32 *, 0x2A48) == 0) {
        if (arg1 != 0) {
            if (arg1 == 2) {
                M2C_FIELD(arg0, s32 *, 0x2A4C) = 0;
                goto block_5;
            }
            goto block_6;
        }
        M2C_FIELD(arg0, s32 *, 0x2A4C) = 1;
block_5:
        M2C_FIELD(arg0, s32 *, 0x2A50) = arg2;
        if ((u32) (arg2 - 1) >= 0xFU) {
            goto block_6;
        }
        if (M2C_FIELD(arg0, s32 *, 0x2A4C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x2A58) = (s32) (arg2 + 2);
            M2C_FIELD(arg0, s32 *, 0x2A5C) = 1;
            temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            temp_21 = arg0 + 0xD68;
            var_20 = arg0 + 0x95A;
            sp0 = arg0 + 0x14;
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) *M2C_FIELD(temp_3, s32 *(**)(void *, s32, void *), 0xC4)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xC0), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8);
            temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
            func_004C7E28(arg0 + 0x18, M2C_FIELD(temp_3_2, void *(**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0xC8), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8), 0x15);
            temp_3_3 = arg0 + 0x958;
            M2C_FIELD(arg0, void **, 0x138) = temp_3_3;
            M2C_FIELD(arg0, s32 *, 0x130) = (s32) M2C_FIELD(arg0, s32 *, 0x2A5C);
            var_17 = &D_0054E660;
            var_16 = temp_3_3;
            var_18 = &D_0054E660 + 2;
            do {
                temp_4 = var_20;
                temp_5 = var_18;
                M2C_FIELD(var_16, s64 *, 0) = (s64) M2C_FIELD(var_17, s64 *, 0);
                var_18 += 0x28;
                var_20 += 0x28;
                M2C_FIELD(var_16, s64 *, 8) = (s64) M2C_FIELD(var_17, s64 *, 8);
                M2C_FIELD(var_16, s64 *, 0x10) = (s64) M2C_FIELD(var_17, s64 *, 0x10);
                M2C_FIELD(var_16, s64 *, 0x18) = (s64) M2C_FIELD(var_17, s64 *, 0x18);
                temp_3_4 = M2C_FIELD(var_17, s64 *, 0x20);
                var_17 += 0x28;
                M2C_FIELD(var_16, s64 *, 0x20) = temp_3_4;
                func_004C7E28(temp_4, temp_5, 0x10);
                var_16 += 0x28;
            } while ((u32) var_16 < (u32) temp_21);
            M2C_FIELD(arg0, s32 *, 0x134) = 0x1A;
            var_18_2 = temp_21;
            var_20_2 = temp_21 + 2;
            temp_22 = var_18_2 + 0xC8;
            temp_3_5 = M2C_FIELD(D_005627C8, void **, 0x214);
            M2C_FIELD(arg0, s32 *, 0x13C) = (s32) *M2C_FIELD(temp_3_5, s32 *(**)(void *, s32, void *), 0xC4)(D_005627C8 + M2C_FIELD(temp_3_5, s16 *, 0xC0), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8);
            temp_3_6 = M2C_FIELD(D_005627C8, void **, 0x214);
            func_004C7E28(arg0 + 0x140, M2C_FIELD(temp_3_6, void *(**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_6, s16 *, 0xC8), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8), 0x15);
            M2C_FIELD(arg0, void **, 0x260) = temp_21;
            M2C_FIELD(arg0, s32 *, 0x258) = (s32) M2C_FIELD(arg0, s32 *, 0x2A58);
            var_16_2 = &D_0054E598;
            var_17_2 = &D_0054E598 + 2;
            var_2_2 = D_0054E598;
loop_13:
            temp_4_2 = var_20_2;
            temp_5_2 = var_17_2;
            M2C_FIELD(var_18_2, s64 *, 0) = var_2_2;
            var_17_2 += 0x28;
            var_20_2 += 0x28;
            M2C_FIELD(var_18_2, s64 *, 8) = (s64) M2C_FIELD(var_16_2, s64 *, 8);
            M2C_FIELD(var_18_2, s64 *, 0x10) = (s64) M2C_FIELD(var_16_2, s64 *, 0x10);
            M2C_FIELD(var_18_2, s64 *, 0x18) = (s64) M2C_FIELD(var_16_2, s64 *, 0x18);
            temp_3_7 = M2C_FIELD(var_16_2, s64 *, 0x20);
            var_16_2 += 0x28;
            M2C_FIELD(var_18_2, s64 *, 0x20) = temp_3_7;
            func_004C7E28(temp_4_2, temp_5_2, 0x10);
            var_18_2 += 0x28;
            if ((u32) var_18_2 < (u32) temp_22) {
                var_2_2 = *var_16_2;
                goto loop_13;
            }
            temp_7 = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(arg0, s32 *, 0x25C) = 5;
            temp_3_8 = M2C_FIELD(temp_7, void **, 0x20);
            temp_2 = M2C_FIELD(temp_3_8, s32 (**)(void *, void *, M2C_UNK, void *), 0x3C)(temp_7 + M2C_FIELD(temp_3_8, s16 *, 0x38), sp0, 2, temp_7);
            if (temp_2 >= 0) {
                M2C_FIELD(arg0, s32 *, 0x2A48) = 1;
            }
            var_2 = temp_2;
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return var_2;
        }
        return func_001098C4();
    }
block_6:
    var_2 = 0x80003000;
    return var_2;
}
