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
M2C_UNK func_00376AA8();                /* extern */
M2C_UNK func_00376EB8();    /* extern */
s32 func_003796D8(); /* extern */
s32 func_00405860();                  /* extern */
s32 func_004058C8();                /* extern */
M2C_UNK func_00405948();       /* extern */
M2C_UNK func_00406790();                      /* extern */
M2C_UNK func_00406A30();                      /* extern */
M2C_UNK func_00406AA8();                      /* extern */
M2C_UNK func_00406C78();                 /* extern */
void *func_00467800();                           /* extern */
M2C_UNK func_00467810();             /* extern */
s32 func_00467868();               /* extern */
M2C_UNK func_00467948();                 /* extern */
s32 func_00467D38();            /* extern */
M2C_UNK func_00467FE0();                      /* extern */
s32 func_004BD7E0();                /* extern */
void *func_004C755C();            /* extern */
M2C_UNK func_004C8D88();              /* extern */
M2C_UNK func_004C9058(); /* extern */
void *func_004CC430();            /* extern */
M2C_UNK func_004E3DE8();                     /* extern */
extern M2C_UNK D_0060BCF8;
extern M2C_UNK D_0060BD18;
extern M2C_UNK D_0060BD20;
extern M2C_UNK D_0060BD28;
extern M2C_UNK D_0060BD50;

s32 func_00404FE8(void *arg0) {
    M2C_UNK sp200;
    s32 sp300;
    u32 sp304;
    s32 sp308;
    M2C_UNK temp_6;
    s32 *temp_16;
    s32 *var_9;
    s32 temp_2_3;
    s32 temp_2_7;
    s32 temp_3;
    s32 temp_3_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_6;
    s32 temp_7;
    s32 var_17;
    s32 var_20;
    s32 var_5;
    s64 temp_3_3;
    s64 temp_4;
    s64 temp_4_2;
    s64 temp_5_3;
    u16 temp_3_2;
    u32 *temp_5_4;
    u32 *var_8;
    u32 temp_20;
    u32 temp_5_5;
    u32 temp_lo;
    u32 var_10;
    u32 var_19;
    u32 var_21;
    u32 var_22;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        temp_4 = M2C_FIELD(arg0, s64 *, 0x70) | 0x20000000;
        M2C_FIELD(arg0, s64 *, 0x70) = temp_4;
        if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x1000) {
            M2C_FIELD(arg0, s64 *, 0x70) = (s64) ((temp_4 & 0xF8FFFFFF) | 0x02000000);
        }
        temp_5 = func_00405860(M2C_FIELD(arg0, s32 *, 4), m2c_sp);
        temp_4_2 = M2C_FIELD(arg0, s64 *, 0x70) | 0x10000000;
        M2C_FIELD(arg0, s64 *, 0x70) = temp_4_2;
        if (temp_5 != 0) {
            if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 0x40000)) {
                M2C_FIELD(arg0, s64 *, 0x70) = (s64) ((M2C_FIELD(arg0, s64 *, 0x70) & 0xFF3FFFFF) | ((func_004058C8(arg0, temp_5, M2C_FIELD(arg0, s32 *, 4)) & 3) << 0x16));
            } else {
                M2C_FIELD(arg0, s64 *, 0x70) = (s64) (temp_4_2 & 0xFF3FFFFF);
            }
            var_20 = 0;
            temp_2 = func_00467800(func_004BD7E0(0x2C, 0xE));
            if (temp_2 != NULL) {
                if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x40000) {
                    temp_2_2 = func_004C755C(m2c_sp, 0x2E);
                    if (temp_2_2 != NULL) {
                        M2C_FIELD(temp_2_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_0060BD18, M2C_UNK *, 0));
                        M2C_FIELD(temp_2_2, s8 *, 4) = (s8) M2C_FIELD(&D_0060BD18, s8 *, 4);
                    }
                    temp_2_3 = func_003796D8(m2c_sp, 0);
                    if (temp_2_3 != 0) {
                        sp300 = 0;
                        func_00376EB8(&sp300, 1, 4, temp_2_3);
                        M2C_FIELD(arg0, s64 *, 0x70) = (s64) ((M2C_FIELD(arg0, s64 *, 0x70) & 0xF8FFFFFF) | (((((u32) (sp300 + 3) >> 2) + 2) & 7) << 0x18));
                        func_00376AA8(temp_2_3, 0xF8FFFFFF);
                    }
                    M2C_FIELD(temp_2_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_0060BD20, M2C_UNK *, 0));
                    M2C_FIELD(temp_2_2, s8 *, 4) = (s8) M2C_FIELD(&D_0060BD20, s8 *, 4);
                }
                if (func_00467868(temp_2, m2c_sp) == 1) {
                    temp_7 = M2C_FIELD(temp_2, s32 *, 0x10);
                    if (temp_7 < 9) {
                        func_00405948(arg0, M2C_FIELD(temp_2, s32 *, 8), M2C_FIELD(temp_2, s32 *, 0xC), temp_7);
                        func_00406790(arg0);
                        temp_5_2 = M2C_FIELD(arg0, s32 *, 0x28);
                        if (temp_5_2 == 0) {
                            var_17 = 0x32;
                            func_004C8D88(&D_0060BD28, temp_5_2);
                            do {
                                *(s32 *)0x120000E0 = 0xFF;
                                var_17 -= 1;
                                func_004E3DE8(0);
                                *(s32 *)0x120000E0 = 0;
                                func_004E3DE8(0);
                            } while (var_17 > 0);
                            func_00467FE0(temp_2);
                            if (temp_2 != NULL) {
                                func_00467810(temp_2, 3);
                                return 1;
                            }
                            goto block_13;
                        }
                        func_00467948(temp_2, temp_5_2);
                        temp_3 = M2C_FIELD(arg0, s32 *, 0x14);
                        if ((temp_3 == 8) || (temp_3 == 4)) {
                            func_00406C78(arg0, func_00467D38(temp_2, M2C_FIELD(arg0, u32 **, 0x10), &sp304));
                            M2C_FIELD(arg0, s64 *, 0x70) = (s64) ((M2C_FIELD(arg0, s64 *, 0x70) & ~0x80) | ((sp304 & 1) << 7));
                        }
                        if (M2C_FIELD(arg0, s32 *, 0x4C) & 8) {
                            func_00406A30(arg0);
                        }
                        if (M2C_FIELD(arg0, s64 *, 0x70) & 0x08000000) {
                            func_00406AA8(arg0);
                        }
                        if (M2C_FIELD(arg0, s32 *, 0x14) == 0x20) {
                            func_00406C78(arg0, 1);
                        }
                        var_20 = 1;
                        func_00467FE0(temp_2);
                        goto block_42;
                    }
                    func_00467FE0(temp_2);
                    if (temp_2 != NULL) {
                        func_00467810(temp_2, 3);
                    }
                    return 2;
                }
block_42:
                if (temp_2 != NULL) {
                    func_00467810(temp_2, 3);
                }
                temp_5_3 = M2C_FIELD(arg0, s64 *, 0x70);
                var_22 = (u16) M2C_FIELD(arg0, u16 *, 0x6C) >> 1;
                var_21 = (u16) M2C_FIELD(arg0, u16 *, 0x6E) >> 1;
                if ((temp_5_3 & 0xC00000) && (var_20 == 1)) {
                    var_19 = 0;
                    if (((s64) (temp_5_3 << 0xA) >> 0x20) & 3) {
loop_48:
                        temp_20 = var_19 + 1;
                        func_004C9058(&sp200, &D_0060BD50, M2C_FIELD(arg0, s32 *, 4), temp_20);
                        temp_2_4 = func_00467800(func_004BD7E0(0x2C, 0x13));
                        if (func_00467868(temp_2_4, &sp200) == 1) {
                            if ((M2C_FIELD(arg0, s32 *, 0x14) != M2C_FIELD(temp_2_4, s32 *, 0x10)) || (var_22 != M2C_FIELD(temp_2_4, s32 *, 8)) || (var_21 != M2C_FIELD(temp_2_4, s32 *, 0xC))) {
                                M2C_FIELD(arg0, s64 *, 0x70) = (s64) (M2C_FIELD(arg0, s64 *, 0x70) & 0xFF3FFFFF);
                                func_00467FE0(temp_2_4);
                            } else {
                                temp_2_5 = arg0 + (temp_20 * 0x10);
                                M2C_FIELD(temp_2_5, u32 *, 0x20) = var_22;
                                M2C_FIELD(temp_2_5, u32 *, 0x24) = var_21;
                                var_22 = (u32) ((s32) var_22 >> 1);
                                var_21 = (u32) ((s32) var_21 >> 1);
                                M2C_FIELD(temp_2_5, u16 *, 0x1E) = (u16) M2C_FIELD(arg0, u16 *, 0x1E);
                                if (var_19 == 0) {
                                    var_5 = M2C_FIELD(arg0, s32 *, 0x38);
                                } else {
                                    var_5 = M2C_FIELD(arg0, s32 *, 0x48);
                                }
                                func_00467948(temp_2_4, var_5);
                                func_00467FE0(temp_2_4);
                                goto block_57;
                            }
                        } else {
block_57:
                            if (temp_2_4 != NULL) {
                                func_00467810(temp_2_4, 3);
                            }
                            var_19 = temp_20;
                            if (var_19 < (u32) (((s64) (M2C_FIELD(arg0, s64 *, 0x70) << 0xA) >> 0x20) & 3)) {
                                goto loop_48;
                            }
                        }
                    }
                }
                temp_3_2 = M2C_FIELD(arg0, u16 *, 0x6E);
                if ((temp_3_2 >= 0x81U) || (temp_3_2 != M2C_FIELD(arg0, u16 *, 0x6C))) {
                    temp_3_3 = M2C_FIELD(arg0, s64 *, 0x70);
                    if (temp_3_3 & 0xC00000) {
                        M2C_FIELD(arg0, s64 *, 0x70) = (s64) (temp_3_3 & 0xEFFFFFFF);
                    }
                }
                if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x40000) {
                    temp_2_6 = func_004CC430(m2c_sp, 0x2E);
                    if (temp_2_6 != NULL) {
                        temp_6 = M2C_UNALIGNED32(M2C_FIELD(&D_0060BD18, M2C_UNK *, 0));
                        M2C_FIELD(temp_2_6, M2C_UNK *, 0) = temp_6;
                        M2C_FIELD(temp_2_6, s8 *, 4) = (s8) M2C_FIELD(&D_0060BD18, s8 *, 4);
                        temp_2_7 = func_003796D8(m2c_sp, 0, temp_6, M2C_FIELD(&D_0060BD18, s8 *, 4));
                        if (temp_2_7 != 0) {
                            sp308 = 0;
                            temp_16 = M2C_FIELD(arg0, u32 **, 0x10) + (((s32) M2C_FIELD(arg0, s64 *, 0x70) & 0x7F) << 5);
                            func_00376EB8(&sp308, 1, 4, temp_2_7);
                            func_00376EB8(temp_16, 1, sp308 << 8, temp_2_7);
                            func_00376AA8(temp_2_7);
                        }
                        M2C_FIELD(temp_2_6, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_0060BD20, M2C_UNK *, 0));
                        M2C_FIELD(temp_2_6, s8 *, 4) = (s8) M2C_FIELD(&D_0060BD20, s8 *, 4);
                    }
                }
                if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x1000) {
                    var_10 = 0;
                    temp_5_4 = M2C_FIELD(arg0, u32 **, 0x10);
                    temp_3_4 = (s32) M2C_FIELD(arg0, s64 *, 0x70) & 0x7F;
                    if (temp_3_4 != 0) {
                        var_9 = temp_5_4 + (temp_3_4 * 0x10);
                        var_8 = temp_5_4;
                        do {
                            temp_5_5 = *var_8;
                            temp_5_6 = temp_5_5 & 0xFF000000;
                            temp_lo = (u32) ((temp_5_5 & 0xFF) + ((u32) (temp_5_5 & 0xFF00) >> 8) + ((temp_5_5 >> 0x10) & 0xFF)) / 3U;
                            var_10 += 1;
                            var_8 += 4;
                            *var_9 = temp_5_6 | (temp_lo << 0x10) | (temp_lo << 8) | temp_lo;
                            var_9 += 4;
                        } while (var_10 < (u32) (((s32) M2C_FIELD(arg0, s64 *, 0x70) & 0x7F) * 4));
                    }
                }
                /* Duplicate return node #74. Try simplifying control flow for better match */
                return 0;
            }
            func_004C8D88(&D_0060BCF8);
block_13:
            return 1;
        }
        /* Duplicate return node #74. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
