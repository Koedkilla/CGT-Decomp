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
void *func_0014EE88();                /* extern */
s32 func_00155BC8();                 /* extern */
M2C_UNK func_00156960();         /* extern */
void *func_00156A60();            /* extern */
s32 func_00181698();          /* extern */
M2C_UNK func_00250E48();                /* extern */
M2C_UNK func_00251F28();            /* extern */
M2C_UNK func_00260438(); /* extern */
M2C_UNK func_00262448(); /* extern */
M2C_UNK func_00282BC0();                     /* extern */
M2C_UNK func_0033C240();            /* extern */
M2C_UNK func_003BC678(); /* extern */
M2C_UNK func_003C14B8();     /* extern */
void *func_003C1A50();                  /* extern */
s32 func_003C1AB0();        /* extern */
M2C_UNK func_003C8368();                      /* extern */
M2C_UNK func_003D2CD8(); /* extern */
M2C_UNK func_003D7658();                 /* extern */
extern s32 D_00552050;
extern s32 D_00552E58;
extern void *D_0055F98C;
extern void *D_0055F9CC;
extern M2C_UNK D_00627098;
extern M2C_UNK D_006322C0;
extern s32 D_006335A0;

s32 func_00261880(void *arg0, s32 arg1, void *arg2) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_16;
    s32 temp_2_7;
    s32 temp_8;
    s32 var_16_2;
    s32 var_2;
    s32 var_3;
    s8 temp_2_5;
    s8 temp_2_6;
    u32 temp_4;
    u8 temp_5_3;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_6;
    void *temp_7;
    void *temp_7_2;
    void *var_16;
    void *var_3_2;

    switch (arg1) {                                 /* irregular */
    case 30:
        temp_16 = arg0 + 0x24;
        M2C_FIELD(arg0, void **, 0xBC) = NULL;
        M2C_FIELD(arg0, void **, 0x68) = func_003C1A50(temp_16, 0x0FCFE80B);
        M2C_FIELD(arg0, void **, 0x6C) = func_003C1A50(temp_16, 0x2F879627);
        M2C_FIELD(arg0, void **, 0x70) = func_003C1A50(temp_16, 0x410AA517);
        M2C_FIELD(arg0, void **, 0x74) = func_003C1A50(temp_16, 0x74107227);
        M2C_FIELD(arg0, void **, 0x78) = func_003C1A50(temp_16, 0x46B2454B);
        temp_2 = func_003C1A50(temp_16, 0xB2D416D4);
        M2C_FIELD(arg0, void **, 0x7C) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_6 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), f32 *, 0x28) - M2C_FIELD(temp_6, f32 *, 0x28));
        M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 0x28) - M2C_FIELD(temp_6, f32 *, 0x28));
        return 1;
    case 29:
        M2C_FIELD(arg0, void **, 0xBC) = NULL;
        func_003D2CD8(M2C_FIELD(arg0, void **, 0x70), -1, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s8 *, 0x7F) = 0;
        M2C_FIELD(arg0, s8 *, 0xC0) = 0;
        return 1;
    default:
        temp_7 = M2C_FIELD(arg0, void **, 0x7C);
        temp_4 = M2C_FIELD(temp_7, u32 *, 0x1C);
        var_3 = 0;
        if (temp_4 & 0x8000) {
            var_3 = (temp_4 >> 0x15) & 1;
        }
        if (var_3 == 1) {
            var_2 = 0;
            if (arg1 == 5) {
                M2C_FIELD(temp_7, u32 *, 0x1C) = (u32) (temp_4 & 0xFFFF7FFF);
                temp_4_2 = M2C_FIELD(arg0, void **, 0x70);
                M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                func_00262448(arg0, func_00156A60(D_00552050, &D_00552050, temp_7), 0);
                func_00250E48(func_003C1AB0(arg0 + 0x24, 0xEEA02E0E, 0), 0x76E4969D);
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
                goto block_49;
            }
            /* Duplicate return node #50. Try simplifying control flow for better match */
            return var_2;
        }
        if (arg1 == 5) {
            temp_5 = M2C_FIELD(arg0, void **, 0xBC);
            if (temp_5 != NULL) {
                temp_3 = M2C_FIELD(arg0, void **, 0x70);
                M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x8000);
                func_00262448(arg0, temp_5, 0, temp_7);
                temp_4_3 = M2C_FIELD(arg0, void **, 0x74);
                M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s32 *, 0x58) = 0;
                goto block_32;
            }
            if (M2C_FIELD(arg0, s32 *, 0x64) == 1) {
                func_003BC678(D_006335A0, 0x0234C873, 4, temp_7);
                temp_2_3 = func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC));
                M2C_FIELD(temp_2_3, s64 *, 0x620) = (s64) (M2C_FIELD(temp_2_3, s64 *, 0x620) & 0xFFDFFFFF);
                goto block_32;
            }
            if (func_00181698(arg0, temp_5, temp_7) == 0) {
                func_0033C240(0, 0);
            }
            temp_2_4 = func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC));
            M2C_FIELD(temp_2_4, s64 *, 0x620) = (s64) ((M2C_FIELD(temp_2_4, s64 *, 0x620) & 0xFFDFFFFF) | 0x200000);
            func_00251F28(0x200000, 0xFFDFFFFF);
            temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            spC = 1;
            sp8 = 0;
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32 *, s32 *, void *), 0x2AC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x2A8), &sp8, &spC, D_0055F9CC);
            return 1;
        }
        if (arg2 != NULL) {
            var_2 = 0;
            if (M2C_FIELD(arg2, s32 *, 0x10) == 0x410AA517) {
                if ((u32) (arg1 - 0x17) < 2U) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x70);
                    temp_2_5 = M2C_FIELD(temp_3_3, s8 *, 0x7C);
                    var_16 = NULL;
                    if (temp_2_5 >= 0) {
                        var_16 = *(s32 *)((temp_2_5 * 4) + M2C_FIELD(temp_3_3, s32 *, 0xC8));
                    }
                    func_00156960(D_00552050, var_16, temp_7);
                    func_00260438(M2C_FIELD(arg0, void **, 0x78), var_16, 0);
                    goto block_32;
                }
                var_2 = 0;
                if (arg1 == 4) {
                    var_2 = 0;
                    if (M2C_FIELD(arg0, void **, 0xBC) == NULL) {
                        temp_3_4 = M2C_FIELD(arg0, void **, 0x70);
                        temp_2_6 = M2C_FIELD(temp_3_4, s8 *, 0x7C);
                        if (temp_2_6 >= 0) {
                            var_3_2 = *(s32 *)((temp_2_6 * 4) + M2C_FIELD(temp_3_4, s32 *, 0xC8));
                        } else {
                            var_3_2 = NULL;
                        }
                        M2C_FIELD(arg0, void **, 0xBC) = var_3_2;
                        if (var_3_2 != NULL) {
                            M2C_FIELD(var_3_2, u8 *, 0x14) = (u8) (M2C_FIELD(var_3_2, u8 *, 0x14) | 0x80);
                            temp_5_2 = M2C_FIELD(arg0, void **, 0xBC);
                            temp_7_2 = M2C_FIELD(arg0, void **, 0x70);
                            if (temp_5_2 != NULL) {
                                M2C_FIELD(temp_7_2, u8 *, 0xCC) = 1U;
                                M2C_FIELD(((M2C_FIELD(temp_7_2, u8 *, 0xCC) * 4) + M2C_FIELD(temp_7_2, s32 *, 0xC8)), void **, -4) = temp_5_2;
                                temp_5_3 = M2C_FIELD(temp_7_2, u8 *, 0xCC);
                                M2C_FIELD(temp_7_2, s8 *, 0x7F) = (s8) (temp_5_3 & 0xFF);
                                func_003D2CD8(temp_7_2, (s8) (temp_5_3 - 1), 0, temp_7_2);
                            }
                            temp_3_5 = M2C_FIELD(arg0, void **, 0x74);
                            M2C_FIELD(temp_3_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_5, s32 *, 0x1C) | 0x8000);
                            func_003D7658(M2C_FIELD(arg0, void **, 0x74), func_00155BC8(M2C_FIELD(arg0, void **, 0xBC), 1));
                            temp_3_6 = M2C_FIELD(arg0, void **, 0x74);
                            temp_8 = M2C_FIELD(D_0055F98C, s32 *, 0x14);
                            M2C_FIELD(temp_3_6, s32 *, 0x54) = 0xF;
                            M2C_FIELD(temp_3_6, s32 *, 0x40) = (s32) (M2C_FIELD(temp_3_6, s32 *, 0x40) | 0x01000000);
                            M2C_FIELD(temp_3_6, s32 *, 0x50) = temp_8;
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s32 *, 0x58) = 1;
                            func_00260438(M2C_FIELD(arg0, void **, 0x78), M2C_FIELD(arg0, void **, 0xBC), 0, 0x01000000, temp_8);
                            temp_2_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x18);
                            if (temp_2_7 == 0) {
                                temp_3_7 = M2C_FIELD(arg0, void **, 0x6C);
                                M2C_FIELD(temp_3_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_7, s32 *, 0x1C) & 0xFFFF7FFF);
                                temp_16_2 = M2C_FIELD(arg0, void **, 0x74);
                                M2C_FIELD(temp_16_2, f32 *, 0x28) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0xCC));
                                func_003C8368(temp_16_2);
                                var_2 = 1;
                                if (M2C_FIELD(temp_16_2, s32 *, 0x1C) & 0x02000000) {
                                    temp_2_8 = M2C_FIELD(temp_16_2, void **, 0x20);
                                    M2C_FIELD(temp_2_8, M2C_UNK (**)(void *), 0x14)(temp_16_2 + M2C_FIELD(temp_2_8, s16 *, 0x10));
                                    return 1;
                                }
                                /* Duplicate return node #50. Try simplifying control flow for better match */
                                return var_2;
                            }
                            var_2 = 1;
                            if (temp_2_7 == 1) {
                                temp_3_8 = M2C_FIELD(arg0, void **, 0x68);
                                M2C_FIELD(temp_3_8, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_8, s32 *, 0x1C) & 0xFFFF7FFF);
                                temp_16_3 = M2C_FIELD(arg0, void **, 0x6C);
                                M2C_FIELD(temp_16_3, f32 *, 0x28) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x28);
                                func_003C8368(temp_16_3);
                                if (M2C_FIELD(temp_16_3, s32 *, 0x1C) & 0x02000000) {
                                    temp_2_9 = M2C_FIELD(temp_16_3, void **, 0x20);
                                    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *), 0x14)(temp_16_3 + M2C_FIELD(temp_2_9, s16 *, 0x10));
                                }
                                temp_16_4 = M2C_FIELD(arg0, void **, 0x74);
                                M2C_FIELD(temp_16_4, f32 *, 0x28) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0xCC));
                                func_003C8368(temp_16_4);
                                var_2 = 1;
                                if (M2C_FIELD(temp_16_4, s32 *, 0x1C) & 0x02000000) {
                                    temp_2_10 = M2C_FIELD(temp_16_4, void **, 0x20);
                                    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *), 0x14)(temp_16_4 + M2C_FIELD(temp_2_10, s16 *, 0x10));
                                    return 1;
                                }
                                /* Duplicate return node #50. Try simplifying control flow for better match */
                                return var_2;
                            }
                            /* Duplicate return node #50. Try simplifying control flow for better match */
                            return var_2;
                        }
block_32:
                        return 1;
                    }
                }
                /* Duplicate return node #50. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #50. Try simplifying control flow for better match */
            return var_2;
        }
block_49:
        var_2 = 0;
        return var_2;
    case 21:
        var_16_2 = 1;
        if (arg2 != NULL) {
            var_16_2 = ((M2C_FIELD(arg2, s32 *, 0x10) ^ 0xC0C4B6A8) == 0) ? 0 : 1;
        }
        var_2 = 1;
        if (var_16_2 == 1) {
            func_00282BC0(1);
            if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
                temp_3_9 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                sp4 = var_16_2;
                M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, void *, s32 *, void *, s32), 0x2AC)(D_0055F9CC + M2C_FIELD(temp_3_9, s16 *, 0x2A8), m2c_sp, &sp4, D_0055F9CC, var_16_2);
            }
            temp_5_4 = M2C_FIELD(arg0, void **, 0x68);
            M2C_FIELD(temp_5_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_4, s32 *, 0x1C) | 0x8000);
            temp_3_10 = M2C_FIELD(arg0, void **, 0x6C);
            M2C_FIELD(temp_3_10, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_10, s32 *, 0x1C) | 0x8000);
            temp_5_5 = M2C_FIELD(arg0, void **, 0x70);
            M2C_FIELD(temp_5_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_5, s32 *, 0x1C) | 0x8000);
            temp_3_11 = M2C_FIELD(arg0, void **, 0x74);
            M2C_FIELD(temp_3_11, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_11, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_5_6 = M2C_FIELD(arg0, void **, 0x7C);
            M2C_FIELD(temp_5_6, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_5_6, u32 *, 0x1C) & 0xFFFF7FFF);
            func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, void **, 0x70), 0xFFFF7FFF);
            func_00262448(arg0, func_00156A60(D_00552050), 1);
            temp_4_4 = M2C_FIELD(arg0, void **, 0x78);
            temp_f0 = (M2C_FIELD(temp_4_4, f32 *, 0x2C) * 0.5f) / M2C_FIELD(&D_006322C0, f32 *, 0x30);
            temp_f1 = (f32) (((s32) (M2C_BITWISE(s32, temp_f0) - M2C_BITWISE(s32, M2C_FIELD(&D_006322C0, f32 *, 0x30))) / 2) + M2C_BITWISE(s32, M2C_FIELD(&D_006322C0, f32 *, 0x30)));
            M2C_FIELD(temp_4_4, f32 *, 0x40) = temp_f1;
            M2C_FIELD(temp_4_4, f32 *, 0x44) = (f32) (((s32) (M2C_BITWISE(s32, temp_f1) - M2C_BITWISE(s32, temp_f0)) / 2) + M2C_BITWISE(s32, temp_f0));
            goto block_32;
        }
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_2;
    }
}
