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

M2C_UNK func_00113050(void *);                      /* extern */
s32 func_00116E20(void *, void *);                  /* extern */
s32 func_001D6CA0(void *, void *);                  /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_001F8178(void *);                      /* extern */
s32 func_00229DE0(void *, void *, void *);          /* extern */
M2C_UNK func_00548A68(void *, s128 *, void *);      /* extern */
extern void *D_00551AC8;
extern s8 D_0055F920;
extern void *D_0055F988;
extern void *D_0055F9CC;

s32 func_00111418(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp20;
    s32 sp24;
    s128 sp30;
    M2C_UNK32 *temp_17;
    s32 temp_19;
    s32 temp_2;
    s32 temp_2_4;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 var_19_2;
    s32 var_22;
    s32 var_2;
    s32 var_7;
    void **var_17;
    void **var_3;
    void *temp_21;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4_2;
    void *temp_5;
    void *var_18;
    void *var_19;
    void *var_2_2;
    void *var_5;
    void *var_6;
    void *var_6_2;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_18 = var_5;
    var_19 = var_6;
loop_1:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x764);
    if ((temp_2 == 0) || (var_2 = 0, (var_18 == temp_2))) {
        temp_3 = M2C_FIELD(var_18, void **, 0x4C);
        temp_21 = (M2C_FIELD(temp_3, s32 (**)(void *, void *, void *, s32), 0x24)(var_18 + M2C_FIELD(temp_3, s16 *, 0x20), var_5, var_6, var_7) != 0) ? var_18 : NULL;
        if (M2C_FIELD(arg0, s32 *, 0) == 1) {
            func_001F8178(arg0);
        }
        var_2 = 0;
        if (func_00116E20(arg0, var_18) != 1) {
            var_22 = 0;
            if (var_19 == (void *)1) {
                func_00113050(arg0);
                M2C_FIELD(arg0, void **, 0x254) = var_18;
                temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                M2C_FIELD(arg0, f32 *, 0x264) = 1.0f;
                M2C_FIELD(arg0, s32 *, 0x258) = temp_4;
                M2C_FIELD(arg0, s32 *, 0x25C) = temp_4;
                M2C_FIELD(arg0, s32 *, 0x260) = 0;
                M2C_FIELD(arg0, s32 *, 0x268) = 0;
                var_22 = 1;
                if ((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) == var_19) {
                    if ((temp_21 != NULL) && (M2C_FIELD(temp_21, s32 *, 0x480) != 0)) {
                        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x27C)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x278), 0, D_0055F9CC);
                        var_22 = 1;
                    }
                }
                goto block_45;
            }
            temp_19 = M2C_FIELD(arg0, s32 *, 0);
            var_3 = arg0 + 0x254;
            if (temp_19 == 1) {
                if (func_001D6CA0(arg0, var_18) == 0) {
                    return 0;
                }
                var_3 = arg0 + 0x254;
                if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
                    if (M2C_FIELD(var_18, s32 *, 0) == temp_19) {
                        var_6 = M2C_FIELD(var_18, void **, 0x970);
                        var_5 = (void *)4;
                        if (var_6 != NULL) {
                            temp_3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_6, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                            var_7 = 0;
                            if ((temp_3_2 == 4) || (temp_3_2 == 5) || (temp_3_2 == 7)) {
                                var_7 = 1;
                            }
                            var_3 = arg0 + 0x254;
                            if (var_7 == 1) {
                                var_18 = var_6;
                                var_19 = NULL;
                                goto loop_1;
                            }
                            goto block_24;
                        }
                    }
                    goto block_25;
                }
                goto block_24;
            }
block_24:
block_25:
            var_19_2 = 0;
            var_17 = var_3;
loop_26:
            if (*var_17 != NULL) {
                var_17 += 0x18;
                var_19_2 += 0x18;
                if ((u32) var_17 >= (u32) (var_3 + 0x48)) {
                    goto block_45;
                }
                goto loop_26;
            }
            if (((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) == 1) && (M2C_FIELD(var_18, s32 *, 0) == 1) && (M2C_FIELD(var_18, u8 *, 0x11) == D_0055F920) && (M2C_FIELD(arg0, s32 *, 0) == 1) && (M2C_FIELD(arg0, s32 *, 0x1E4) == 0) && (M2C_FIELD(arg0, s32 *, 0x720) == 0) && !(((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0) >> 2) & 1)) {
                func_001F0068(arg0, 0xB15, 0xB15, 1, 1, 0, 0, 0, 0, 0, 7, 0);
            }
            *var_17 = var_18;
            temp_5 = arg0 + var_19_2;
            temp_17 = arg0 + 0x264 + var_19_2;
            temp_3_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
            M2C_FIELD(temp_5, s32 *, 0x25C) = temp_3_3;
            M2C_FIELD(temp_5, s32 *, 0x258) = temp_3_3;
            *temp_17 = 0;
            var_2_2 = arg0 + var_19_2;
            if (M2C_FIELD(arg0, s32 *, 0) == 0) {
                var_2_2 = arg0 + var_19_2;
                if (func_00229DE0(arg0, temp_5, temp_5) == 1) {
                    *temp_17 = 0x3F800000;
                }
            }
            M2C_FIELD(var_2_2, s32 *, 0x260) = 0;
            M2C_FIELD(var_2_2, s32 *, 0x268) = 0;
            var_22 = 1;
            if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
                if (temp_21 != NULL) {
                    if (M2C_FIELD(temp_21, s32 *, 0x480) != 0) {
                        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x27C)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x278), 0, D_0055F9CC);
                        var_22 = 1;
                    }
                    goto block_45;
                }
                goto block_52;
            }
block_45:
            var_6_2 = D_00551AC8;
            if (temp_21 != NULL) {
                temp_2_4 = M2C_FIELD(temp_21, s32 *, 0x480);
                if ((temp_2_4 != 0) && (temp_2_4 != 0) && (M2C_FIELD(temp_21, u8 *, 0x11) != M2C_FIELD(arg0, u8 *, 0x11))) {
                    temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
                    if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                        sp30 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                    } else {
                        func_00548A68(temp_4_2, &sp30, var_6_2);
                    }
block_52:
                    var_6_2 = D_00551AC8;
                }
            }
            if (var_6_2 != NULL) {
                sp20 = M2C_FIELD(arg0, s32 *, 4);
                sp24 = M2C_FIELD(var_18, s32 *, 4);
                M2C_FIELD(var_6_2, M2C_UNK (**)(M2C_UNK, s32 *, void *), 0xC)(0x4C, &sp20, var_6_2);
            }
            var_2 = var_22;
            /* Duplicate return node #56. Try simplifying control flow for better match */
            return var_2;
        }
        /* Duplicate return node #56. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
