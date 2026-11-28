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

s32 func_0029DFD0();                         /* extern */
M2C_UNK func_0029F868();           /* extern */
void *func_0029FAB0(); /* extern */
void *func_002A01F0();                   /* extern */
M2C_UNK func_002AFE18();                     /* extern */
M2C_UNK func_002AFFE0();                      /* extern */
s32 func_002B5238();                             /* extern */
M2C_UNK func_002B7058(); /* extern */
s32 func_002BAB50(); /* extern */
extern s32 D_0055E014;
extern s32 D_0055E020;
extern M2C_UNK D_0055E0B0;
extern void *D_0055E1C8;
extern M2C_UNK D_0055E1CC;

void func_002BA1E0(void *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    M2C_UNK var_23;
    s32 temp_16;
    s32 temp_21;
    s32 temp_2;
    s32 temp_3_2;
    s32 temp_6;
    s32 var_22;
    s32 var_8;
    u8 temp_3;
    void *temp_18;
    void *temp_4;
    void *var_17;
    void *var_19;

    var_23 = 0;
    var_22 = 0;
    sp0 = arg1;
    temp_18 = M2C_FIELD(arg0, void **, 8);
    sp4 = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0x12) & 0x300)) {
        if (func_002B5238(M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0x10)) & (0xFFFF0000U >> 0x20)) != 0) {
            temp_3 = M2C_FIELD(temp_18, u8 *, 8);
            if (temp_3 < 2U) {
                func_002B7058(arg0, 0xB, 0, 0, 0);
                return;
            }
            M2C_FIELD(temp_18, u8 *, 8) = (u8) (temp_3 - 1);
            var_17 = M2C_FIELD(&D_0055E1CC, void **, -4);
            if (var_17 != NULL) {
                if (M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0x10)) != M2C_UNALIGNED32(M2C_FIELD(&D_0055E1CC, M2C_UNK *, 4))) {
                    if (var_17 != NULL) {
                        temp_3_2 = M2C_FIELD(var_17, s32 *, 0x38);
                        if (temp_3_2 >= 2) {
                            M2C_FIELD(var_17, s32 *, 0x38) = (s32) (temp_3_2 - 1);
                        } else {
                            func_002AFFE0(var_17);
                        }
                        D_0055E1C8 = NULL;
                    }
                    goto block_17;
                }
                goto block_20;
            }
block_17:
            M2C_FIELD(&D_0055E1CC, s8 *, 1) = 2;
            M2C_FIELD(&D_0055E1CC, s8 *, 0) = 0x10;
            M2C_FIELD(&D_0055E1CC, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0x10));
            func_002AFE18(&D_0055E1C8);
            var_17 = D_0055E1C8;
            if (D_0055E1C8 == NULL) {
                func_002B7058(arg0, 3, 1, 0, 0);
                return;
            }
block_20:
            temp_6 = (((s64) M2C_FIELD(temp_18, u8 *, 3) << 8) | M2C_FIELD(temp_18, u8 *, 2)) & 0xFFFF;
            var_19 = func_0029FAB0(arg0, 0, (temp_6 > 0x43) ? 0x44 : temp_6, 1, 0x44);
            if (var_19 != NULL) {
                var_19 = func_002A01F0(var_19, (M2C_FIELD(temp_18, u8 *, 0) & 0xF) * 4);
            }
            if ((M2C_FIELD(var_17, s32 *, 0x48) == M2C_FIELD(arg0, s32 *, 0x14)) && (temp_21 = M2C_FIELD(var_17, s32 *, 0x34), ((temp_21 & 0x30) == 0))) {
                temp_16 = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(var_17, void **, 0xC), M2C_UNK *, 4));
                if ((temp_16 != func_0029DFD0(0)) && (D_0055E014 != 0)) {
                    if (sp0 == 0) {
                        temp_4 = M2C_FIELD(var_17, void **, 0x4C);
                        if ((temp_4 != NULL) && ((M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0xC)) & M2C_FIELD(temp_4, s32 *, 0x44)) == M2C_FIELD(temp_4, s32 *, 0x40))) {
                            if (temp_21 & 2) {
                                sp4 = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(var_17, void **, 0x30), M2C_UNK *, 4));
                            } else {
                                sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0x10));
                            }
                            var_22 = 5;
                            var_23 = 1;
                        }
                    }
                }
            }
            temp_2 = func_002BAB50(arg0, 0, &D_0055E1C8, (D_0055E020 == 0) ? 1 : 0x21, 0);
            if (temp_2 != 0) {
                M2C_FIELD(&D_0055E0B0, s64 *, 0x58) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x58) + 1);
                goto block_42;
            }
            M2C_FIELD(&D_0055E0B0, s64 *, 0x48) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x48) + 1);
            if (var_22 != 0) {
                M2C_FIELD(&D_0055E0B0, s64 *, 0x60) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x60) + 1);
block_42:
                if (var_19 != NULL) {
                    var_8 = 0;
                    if (temp_2 < 0x74) {
                        if (temp_2 >= 0x72) {
                            var_22 = 3;
                            goto block_53;
                        }
                        if (temp_2 != 0) {
                            var_22 = 3;
                            if (temp_2 != 0x69) {
                                var_23 = 1;
                            } else {
                                var_22 = 4;
                                var_23 = 0;
                            }
                        }
                    } else {
                        var_22 = 3;
                        if (temp_2 >= 0x75) {
                            var_23 = 1;
                            if (temp_2 >= 0x77) {
                                if (temp_2 != 0x7A) {
                                    goto block_53;
                                }
                                var_23 = 4;
                                if (D_0055E1C8 != NULL) {
                                    var_8 = M2C_FIELD(D_0055E1C8, s32 *, 0x48);
                                }
                                M2C_FIELD(&D_0055E0B0, s64 *, 0xA0) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0xA0) + 1);
                            }
                        } else {
block_53:
                            var_23 = 1;
                        }
                    }
                    func_002B7058(var_19, var_22, var_23, sp4, var_8);
                }
            } else if (var_19 != NULL) {
                func_0029F868(var_19, &D_0055E0B0);
            }
        } else {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            M2C_FIELD(&D_0055E0B0, s64 *, 0x58) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x58) + 1);
            func_0029F868(arg0);
        }
    } else {
        M2C_FIELD(&D_0055E0B0, s64 *, 0x58) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x58) + 1);
        func_0029F868(arg0);
    }
}
