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
s32 func_00145EE8();                                /* extern */
M2C_UNK func_001E7698();             /* extern */
extern void *D_00551AC8;
extern s32 D_00551F20;
extern s32 D_00551F24;
extern void *D_0055F988;
extern void *D_0055F9CC;

s32 func_00145E28(void *arg0) {
    s32 sp4;
    s32 sp10;
    f32 sp14;
    void *sp18;
    s128 sp20;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 *var_18;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3_2;
    s32 var_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_3;
    void *temp_5;
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0x420) = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0x3E0);
    if ((temp_2 == NULL) || (M2C_FIELD(temp_2, s32 *, 0x11EC) = 0, (D_00551AC8 == NULL))) {
        goto block_2;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 8) != 2) {
        var_2 = 0;
        /* Duplicate return node #46. Try simplifying control flow for better match */
        return var_2;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x3E0);
    temp_3 = M2C_FIELD(temp_5, void **, 0x4C);
    temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *, void *), 0xF4)(temp_5 + M2C_FIELD(temp_3, s16 *, 0xF0), temp_5);
    var_2 = 0;
    if (temp_2_2 != NULL) {
        if ((((u32) M2C_FIELD(temp_2_2, u32 *, 0x70) >> 1) & 1) != 1) {
            temp_3_2 = *M2C_FIELD(temp_2_2, s32 **, 0x20);
            if (temp_3_2 != 0xA) {
                var_2 = 0;
                if (temp_3_2 != 0x12) {

                } else {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x414);
                    if (temp_3_3 != NULL) {
                        if (!(((s32) M2C_FIELD(temp_3_3, s32 *, 8) >> 6) & 1)) {
                            temp_19 = M2C_FIELD(temp_3_3, void **, 4);
                            sp4 = 1;
                            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *, void *), 0xC)(0x5A, m2c_sp, temp_19);
                            if (sp4 != 0) {
                                temp_2_3 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x41C);
                                if (temp_2_3 >= 0) {
                                    var_f2 = (f32) temp_2_3;
                                } else {
                                    var_f2 = 2.0f * (f32) ((temp_2_3 & 1) | ((u32) temp_2_3 >> 1));
                                }
                                if (var_f2 < 5000.0f) {
                                    if (var_f2 != 0.0f) {
                                        if ((var_f2 < 1000.0f) || (var_f2 = (1.0f / (var_f2 * 0.001f)) * 1000.0f, var_18 = &D_00551F24, (var_f2 > 500.0f))) {
                                            var_f2 = 500.0f;
                                            goto block_31;
                                        }
                                    } else {
block_31:
                                        var_18 = &D_00551F24;
                                    }
                                    if (D_00551F24 >= 0) {
                                        var_f1 = (f32) D_00551F24;
                                    } else {
                                        var_f1 = 2.0f * (f32) ((D_00551F24 & 1) | ((u32) D_00551F24 >> 1));
                                    }
                                    temp_2_4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                                    if (temp_2_4 >= 0) {
                                        var_f0 = (f32) temp_2_4;
                                    } else {
                                        var_f0 = 2.0f * (f32) ((temp_2_4 & 1) | ((u32) temp_2_4 >> 1));
                                    }
                                    if ((var_f2 + var_f1) < var_f0) {
                                        temp_2_5 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                                        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_5, s16 *, 0xF0), M2C_FIELD(temp_2_2, s32 *, 0x34), 0x957, 0, D_0055F9CC);
                                        D_00551F20 = 0;
                                        *var_18 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                                    }
                                    var_2 = 0;
                                    M2C_FIELD(arg0, s32 *, 0x420) = 1;
                                } else {
                                    if (D_00551F20 == 0) {
                                        temp_2_6 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                                        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_6, s16 *, 0xF0), M2C_FIELD(temp_2_2, s32 *, 0x34), 0x7C4, 0, D_0055F9CC);
                                        D_00551F20 = 1;
                                    }
                                    M2C_FIELD(arg0, s32 *, 0x420) = 2;
                                    if (M2C_FIELD(arg0, s32 *, 0x54) & 1) {
                                        temp_6 = M2C_FIELD(arg0, void **, 0x3E0);
                                        sp20 = M2C_FIELD(arg0, s128 *, 0x400);
                                        sp10 = M2C_FIELD(temp_6, s32 *, 4);
                                        sp18 = temp_19;
                                        sp14 = M2C_FIELD(arg0, f32 *, 0x410);
                                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *, void *), 0xC)(0x1A, &sp10, temp_6);
                                        M2C_FIELD(temp_2_2, u32 *, 0x70) = (u32) (M2C_FIELD(temp_2_2, u32 *, 0x70) | 2);
                                        func_001E7698(M2C_FIELD(arg0, void **, 0x3E0), 1);
                                        var_2 = 0;
                                    } else {
                                        var_2 = 1;
                                    }
                                }
                            } else {
                                goto block_2;
                            }
                        } else {
                            if (M2C_FIELD(temp_3_3, s32 *, 0) != 1) {
                                M2C_FIELD(arg0, s32 *, 0x41C) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                            }
                            goto block_2;
                        }
                    }
                }
                /* Duplicate return node #46. Try simplifying control flow for better match */
                return var_2;
            }
            return func_00145EE8();
        }
block_2:
        var_2 = 0;
        /* Duplicate return node #46. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
