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
f32 func_00198390();                                /* extern */
f32 func_00198BC8();                                /* extern */
s32 func_0019A520();                          /* extern */
s64 func_0019A548();                             /* extern */
s32 func_0019AA10();                             /* extern */
s32 func_0019AB20();                             /* extern */
s32 *func_0019C690();                               /* extern */
s64 func_001B39D0();                    /* extern */
s32 func_001B3F60();                        /* extern */
f32 func_001B4208();                             /* extern */
s64 func_001B4E00();             /* extern */
s64 ovl_netgui_a_func_001B3A38();           /* extern */
extern M2C_UNK func_0037DF08;
extern M2C_UNK func_0037E428;

f32 func_001982C0(f32 fparg0, f32 fparg1) {
    s64 sp18;
    s32 sp20;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f0;
    s32 *var_2;
    s32 temp_16;
    s32 var_3;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_17;

    temp_16 = M2C_FIELD(&func_0037E428, s32 *, 0x10);
    temp_f21 = func_00198BC8();
    if (temp_16 != -1) {
        var_f0 = temp_f21;
        if (func_0019AB20(fparg1) == 0) {
            if (func_0019AB20(fparg0) != 0) {
                if (fparg1 == 0.0f) {
                    sp20 = 0;
                    sp18 = func_001B4E00(fparg0, func_001B4E00(fparg1, func_001B4E00(fparg0, 1, &func_0037DF08)));
                    if (temp_16 == 2) {
                        goto block_5;
                    }
                    return func_00198390();
                }
                goto block_52;
            }
            if (fparg0 == 0.0f) {
                if (fparg1 == 0.0f) {
                    sp20 = 0;
                    func_001B4E00(fparg1, func_001B4E00(fparg0, 1, &func_0037DF08));
                    sp18 = 0;
                    if (temp_16 == 0) {
                        if (func_0019A520(m2c_sp) == 0) {
                            var_2 = func_0019C690();
                            var_3 = 0x21;
                            goto block_47;
                        }
                    } else {
block_5:
                        sp18 = 0xFFC0 << 0x2E;
                    }
                    goto block_49;
                }
                var_f0 = temp_f21;
                if ((func_0019AA10(fparg1) != 0) && (fparg1 < 0.0f)) {
                    sp20 = 0;
                    func_001B4E00(fparg1, func_001B4E00(fparg0, 1, &func_0037DF08));
                    if (temp_16 == 0) {
                        sp18 = 0;
                    } else {
                        sp18 = func_001B39D0(0, M2C_FIELD(&func_0037E428, s64 *, 8));
                    }
                    if ((M2C_FIELD(&func_0037E428, s32 *, 0x10) == 2) || (func_0019A520(m2c_sp) == 0)) {
                        var_2 = func_0019C690();
                        var_3 = 0x21;
                        goto block_47;
                    }
                    goto block_49;
                }
            } else {
                if ((func_0019AA10(temp_f21) == 0) && (func_0019AA10(fparg0) != 0) && (func_0019AA10(fparg1) != 0)) {
                    if (func_0019AB20(temp_f21) != 0) {
                        sp20 = 0;
                        func_001B4E00(fparg1, func_001B4E00(fparg0, 1, &func_0037DF08));
                        if (temp_16 == 0) {
                            sp18 = 0;
                        } else {
                            sp18 = M2C_FIELD(&func_0037DF08, s64 *, 8);
                        }
                        if ((M2C_FIELD(&func_0037E428, s32 *, 0x10) == 2) || (func_0019A520(m2c_sp) == 0)) {
                            var_2 = func_0019C690();
                            var_3 = 0x21;
                            goto block_47;
                        }
                    } else {
                        sp20 = 0;
                        func_001B4E00(fparg1, func_001B4E00(fparg0, 3, &func_0037DF08));
                        if (temp_16 == 0) {
                            sp18 = M2C_FIELD(&func_0037DF08, s64 *, 0x10);
                            temp_f20 = func_001B4208(ovl_netgui_a_func_001B3A38(func_001B4E00(fparg1), 0xFF80 << 0x2E));
                            if (func_001B3F60(func_001B4E00(fparg0), 0) < 0) {
                                temp_16_2 = func_0019A548(func_001B4E00(temp_f20));
                                if (func_001B3F60(temp_16_2, func_001B4E00(temp_f20)) != 0) {
                                    sp18 = M2C_FIELD(&func_0037DF08, s64 *, 0x18);
                                }
                            }
                        } else {
                            temp_17 = M2C_FIELD(&func_0037E428, s64 *, 8);
                            sp18 = temp_17;
                            temp_f20_2 = func_001B4208(ovl_netgui_a_func_001B3A38(func_001B4E00(fparg1), 0xFF80 << 0x2E));
                            if (func_001B3F60(func_001B4E00(fparg0), 0) < 0) {
                                temp_16_3 = func_0019A548(func_001B4E00(temp_f20_2));
                                if (func_001B3F60(temp_16_3, func_001B4E00(temp_f20_2)) != 0) {
                                    sp18 = func_001B39D0(0, temp_17);
                                }
                            }
                        }
                        goto block_44;
                    }
                    goto block_49;
                }
                var_f0 = temp_f21;
                if (temp_f21 == 0.0f) {
                    var_f0 = temp_f21;
                    if (func_0019AA10(fparg0) != 0) {
                        if (func_0019AA10(fparg1) != 0) {
                            sp20 = 0;
                            func_001B4E00(fparg1, func_001B4E00(fparg0, 4, &func_0037DF08));
                            sp18 = 0;
block_44:
                            if ((M2C_FIELD(&func_0037E428, s32 *, 0x10) == 2) || (func_0019A520(m2c_sp) == 0)) {
                                var_2 = func_0019C690();
                                var_3 = 0x22;
block_47:
                                *var_2 = var_3;
                            }
block_49:
                            if (sp20 != 0) {
                                *func_0019C690() = sp20;
                            }
                            var_f0 = func_001B4208(sp18);
                        } else {
                            goto block_52;
                        }
                    }
                }
            }
            /* Duplicate return node #53. Try simplifying control flow for better match */
            return var_f0;
        }
        /* Duplicate return node #53. Try simplifying control flow for better match */
        return var_f0;
    }
block_52:
    var_f0 = temp_f21;
    return var_f0;
}
