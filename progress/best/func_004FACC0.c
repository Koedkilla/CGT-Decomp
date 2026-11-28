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
M2C_UNK func_002A0890(); /* extern */
s32 func_002A0A10();                             /* extern */
s32 func_002C7150();                           /* extern */
u32 func_002C8D68();                        /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004D5330();                  /* extern */
void *func_004F83F0();              /* extern */
s32 func_004F9A50();                    /* extern */
M2C_UNK func_004F9D50();             /* extern */
M2C_UNK func_004FC940();              /* extern */
s32 func_004FCAA8();             /* extern */
s32 func_004FCD70();                     /* extern */
void *func_004FD0D8();          /* extern */
s32 func_004FD308();             /* extern */
M2C_UNK func_004FDB68();             /* extern */
M2C_UNK func_004FDBA8();                      /* extern */
s32 func_004FE830();         /* extern */
s32 func_00501608();                /* extern */
s32 func_005016B0();                   /* extern */
extern M2C_UNK D_0061CFA0;
extern M2C_UNK D_0061D008;
extern M2C_UNK D_0061D028;
extern M2C_UNK D_0061D060;
extern M2C_UNK D_0061D080;
extern M2C_UNK D_0061D200;
extern M2C_UNK D_0061D220;
extern M2C_UNK D_0061D250;
extern M2C_UNK D_0061D278;

s32 func_004FACC0(void *arg0, s32 arg1) {
    s64 sp100;
    s64 *sp108;
    M2C_UNK *var_5;
    s32 temp_4_3;
    s32 temp_5;
    s32 var_18;
    s32 var_2;
    s64 temp_19;
    s8 temp_4_4;
    u16 var_2_3;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_hi;
    u32 var_19;
    u32 var_2_2;
    u64 temp_21;
    u8 *temp_5_2;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3_3;
    void *temp_5_3;
    void *temp_6;
    void *temp_6_2;
    void *var_16;

    if (arg1 == 4) {
        var_2_2 = M2C_FIELD(arg0, u32 *, 0x190);
        goto block_4;
    }
    temp_4 = M2C_FIELD(arg0, u32 *, 0x1A8);
    temp_hi = func_002C8D68() % (u32) (temp_4 * 2);
    temp_4_2 = temp_4 + temp_hi;
    M2C_FIELD(arg0, u32 *, 0x1A8) = temp_4_2;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x194) < temp_4_2) {
        temp_3 = M2C_FIELD(arg0, u32 *, 0x194);
        var_2_2 = (temp_3 >> 1) + (func_002C8D68(temp_4_2, temp_hi) % temp_3);
block_4:
        M2C_FIELD(arg0, u32 *, 0x1A8) = var_2_2;
    }
    sp108 = &sp100;
    if (func_002C7150(&sp100) >= 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x188);
        temp_4_3 = M2C_FIELD(arg0, s64 *, 0x1A0) + M2C_FIELD(temp_6, u32 *, 0x3E4);
        if (sp100 >= temp_4_3) {
            goto block_10;
        }
        temp_3_2 = M2C_FIELD(arg0, u32 *, 0x1A8);
        temp_19 = (s64) ((temp_4_3 - sp100) << 0x20) >> 0x20;
        temp_5 = M2C_UNALIGNED32(M2C_FIELD(temp_6, s32 *, 0x3E8));
        var_19 = (temp_3_2 < (u32) temp_19) ? temp_3_2 : (u32) temp_19;
        func_002A0890(6, &D_0061CFA0, arg0, func_004F83F0(temp_5 & (0xFFFF0000U >> 0x20), temp_5, temp_6), 0x43, var_19);
        if ((s32) var_19 > 0) {
loop_13:
            var_18 = func_00501608(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
            if (var_18 >= 0) {
                if (func_004D5330(M2C_FIELD(arg0, s32 *, 0x1B0), &D_0061D220) == M2C_FIELD(arg0, s32 *, 0x1B0)) {
                    func_004F9D50(arg0, 5);
                }
                var_16 = M2C_FIELD(arg0, void **, 0x18);
                if (var_18 > 0) {
                    temp_21 = 0xFFFF0000U >> 0x20;
                    var_2_3 = M2C_FIELD(var_16, u16 *, 0x10);
loop_18:
                    temp_20 = var_16;
                    M2C_FIELD(arg0, void **, 0x30) = (void *) (var_16 + var_2_3);
                    temp_5_2 = var_16 + (M2C_FIELD(var_16, u16 *, 0x10) + 0xE);
                    M2C_FIELD(arg0, u8 **, 0x34) = temp_5_2;
                    M2C_FIELD(arg0, void **, 0x38) = (void *) (var_16 + (M2C_FIELD(var_16, u16 *, 0x10) + (((*temp_5_2 & 0xF) * 4) + 0xE)));
                    M2C_FIELD(arg0, void **, 0x3C) = (void *) (var_16 + (M2C_FIELD(var_16, u16 *, 0x10) + ((*temp_5_2 & 0xF) * 4) + 0x16));
                    if (func_004F9A50(arg0, temp_5_2) != 0) {
                        goto block_37;
                    }
                    temp_2 = M2C_FIELD(arg0, void **, 0x38);
                    temp_2_2 = func_004FD0D8(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_2, u8 *, 5) << 8) | M2C_FIELD(temp_2, u8 *, 4)) & 0xFFFF) - 8, 0x35);
                    if (temp_2_2 == NULL) {
                        goto block_37;
                    }
                    temp_4_4 = M2C_FIELD(temp_2_2, s8 *, 2);
                    switch (temp_4_4) {             /* irregular */
                    case 6:
                        func_002A0890(6, &D_0061D008, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), M2C_UNK *, 0xC)) & temp_21));
                        func_004C7374(m2c_sp, 0, 0x100);
                        temp_3_3 = M2C_FIELD(arg0, void **, 0x38);
                        temp_2_3 = func_004FD0D8(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_3_3, u8 *, 5) << 8) | M2C_FIELD(temp_3_3, u8 *, 4)) & 0xFFFF) - 8, 0x38);
                        if (temp_2_3 != NULL) {
                            func_004FDB68(temp_2_3 + 2, m2c_sp, M2C_FIELD(temp_2_3, s8 *, 1));
                            func_002A0890(6, &D_0061D028, m2c_sp);
                        }
                        func_004FDBA8(M2C_FIELD(arg0, void **, 0x188));
                        temp_5_3 = M2C_FIELD(arg0, void **, 0x1B8);
                        M2C_FIELD(arg0, void **, 0x188) = NULL;
                        M2C_FIELD(temp_5_3, s32 *, 0x30) = (s32) (M2C_FIELD(temp_5_3, s32 *, 0x30) & 0xF7FFFFFF);
                        return -0xCB;
                    case 5:
                        temp_2_4 = M2C_FIELD(arg0, void **, 0x38);
                        if (func_004FCD70(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_2_4, u8 *, 5) << 8) | M2C_FIELD(temp_2_4, u8 *, 4)) & 0xFFFF) - 8) != 0) {
block_37:
                            var_16 += (M2C_FIELD(var_16, u16 *, 0x10) + M2C_FIELD(var_16, s32 *, 8) + 3) & 0xFFFFFFFC;
                            var_18 -= var_16 - temp_20;
                            if (var_18 > 0) {
                                var_2_3 = M2C_FIELD(var_16, u16 *, 0x10);
                                goto loop_18;
                            }
                            goto block_40;
                        }
                        temp_2_5 = M2C_FIELD(arg0, void **, 0x38);
                        var_2 = -0xCE;
                        if (func_004FD308(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_2_5, u8 *, 5) << 8) | M2C_FIELD(temp_2_5, u8 *, 4)) & 0xFFFF) - 8, M2C_FIELD(arg0, void **, 0x188)) >= 0) {
                            if (func_002C7150(arg0 + 0x1A0) >= 0) {
                                func_002A0890(6, &D_0061D060, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), M2C_UNK *, 0xC)) & temp_21, (s32) &D_0061D200));
                                func_002A0890(6, &D_0061D080, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), M2C_UNK *, 0xD)) & temp_21), M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), void **, 0x3E0));
                                func_004FC940(arg0, M2C_FIELD(arg0, void **, 0x188) + 0xD);
                                return 4;
                            }
                            func_002A0890(7, &D_0061D200);
                            return -9;
                        }
                        /* Duplicate return node #64. Try simplifying control flow for better match */
                        return var_2;
                    }
                } else {
block_40:
                    var_19 -= 1;
                    if ((s32) var_19 > 0) {
                        goto loop_13;
                    }
                    goto block_43;
                }
            } else {
                func_002A0890(7, &D_0061D220);
                return -5;
            }
        } else {
block_43:
            if (func_002C7150(sp108) >= 0) {
                temp_6_2 = M2C_FIELD(arg0, void **, 0x188);
                if (sp100 < (M2C_FIELD(arg0, s64 *, 0x1A0) + M2C_FIELD(temp_6_2, u32 *, 0x3E4))) {
                    if (M2C_FIELD(temp_6_2, s32 *, 0x3E8) != 0) {
                        var_2 = (func_004FCAA8(temp_6_2 + 0x3E8, M2C_FIELD(arg0, s32 *, 0x58), temp_6_2) > -1) ? 5 : -4;
                        return var_2;
                    }
                    return -0xC9;
                }
                if (func_004FE830(arg0, 6, temp_6_2) >= 0) {
                    if (func_005016B0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x28) + 2, M2C_FIELD(arg0, s32 *, 0x2C)) < M2C_FIELD(arg0, s32 *, 0x2C)) {
                        func_002A0890(7, &D_0061D278);
                        return -5;
                    }
block_10:
                    return 6;
                }
                var_5 = &D_0061D250;
                goto block_54;
            }
            var_5 = &D_0061D200;
            goto block_54;
        }
    } else {
        var_5 = &D_0061D200;
block_54:
        func_002A0890(7, var_5);
        return -9;
    }
}
