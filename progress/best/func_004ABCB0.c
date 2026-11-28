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
s32 func_004AD508();                      /* extern */
s32 func_004AEA18(); /* extern */
s128 *func_004AF730();                   /* extern */
s32 *func_004AF760();                    /* extern */
u32 *func_004AF8E8();                            /* extern */
s32 func_004B5000();                     /* extern */
s32 func_004B5210(); /* extern */
s32 func_004B5EF0();                   /* extern */
extern f32 D_00616AB0;

s32 func_004ABCB0(s32 arg0, s32 arg1, void *arg2) {
    u32 sp0;
    s32 sp4;
    s128 sp10;
    s32 sp20;
    f32 sp24;
    s128 sp30;
    M2C_UNK sp40;
    f32 sp44;
    s128 sp50;
    s32 sp60;
    s32 sp64;
    f32 temp_f1;
    s32 *temp_2;
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_18;
    void *temp_22;

    sp64 = arg0;
    if (M2C_FIELD(arg2, u8 *, 2) != 0) {
        goto block_1;
    }
    if (M2C_FIELD(arg2, s32 *, 0x110) != 0) {
        sp0 = 0;
loop_29:
        if (sp0 < (u32) *func_004AF8E8(arg1)) {
            temp_2 = func_004AF760(arg1, m2c_sp);
            if (temp_2 != NULL) {
                sp4 = *temp_2;
                temp_16 = func_004B5EF0(arg2, &sp4);
                sp10 = *func_004AF730(arg1, m2c_sp);
                if (temp_16 != 1) {
                    if (temp_16 == 0) {
                        temp_22 = arg2 + 0x24;
                        sp44 = D_00616AB0;
                        sp24 = D_00616AB0;
                        sp20 = 0;
                        var_18 = (func_004AEA18(sp64, &sp10, arg2, &sp20, &sp24, &sp30, &sp40, temp_22) == 0) ? 1 : 0;
                        temp_2_2 = func_004AD508(sp64, &sp20);
                        if (temp_2_2 != 0) {
                            temp_2_3 = func_004B5000(temp_2_2, &sp10);
                            if (temp_2_3 == 1) {
                                sp60 = temp_2_3;
                                var_18 = (func_004B5210(temp_2, &sp10, &sp44, &sp50, &sp40, &sp60, temp_22) == 0) ? temp_2_3 : var_18;
                            }
                        }
                        if (var_18 == 0) {
                            temp_f1 = M2C_FIELD(arg2, f32 *, 0x24);
                            M2C_FIELD(arg2, s64 *, 0x120) = (s64) (M2C_FIELD(arg2, s64 *, 0x120) | 0x20000);
                            if (sp44 < temp_f1) {
                                if (sp24 < temp_f1) {
                                    if (!(sp24 < sp44)) {
                                        if (sp44 < sp24) {
                                            M2C_FIELD(arg2, s32 *, 0x114) = 2;
                                            M2C_FIELD(arg2, s128 *, 0x10) = sp50;
                                            M2C_FIELD(arg2, f32 *, 0x118) = sp44;
                                            goto block_24;
                                        }
                                    } else {
                                        goto block_21;
                                    }
                                } else {
                                    goto block_22;
                                }
                            } else if (sp24 < temp_f1) {
block_21:
                                M2C_FIELD(arg2, s32 *, 0x114) = 3;
                                M2C_FIELD(arg2, s128 *, 0x10) = sp30;
                                M2C_FIELD(arg2, f32 *, 0x118) = sp24;
                                M2C_FIELD(arg2, s32 *, 0x11C) = sp20;
                            } else {
block_22:
                                if (sp44 < temp_f1) {
                                    M2C_FIELD(arg2, s32 *, 0x114) = 2;
                                    M2C_FIELD(arg2, s128 *, 0x10) = sp50;
                                    M2C_FIELD(arg2, f32 *, 0x118) = sp44;
block_24:
                                    M2C_FIELD(arg2, s32 *, 0x11C) = (s32) *temp_2;
                                } else {
                                    goto block_26;
                                }
                            }
                        } else {
block_26:
                            M2C_FIELD(arg2, s32 *, 0x114) = 0;
                            M2C_FIELD(arg2, s64 *, 0x120) = (s64) (M2C_FIELD(arg2, s64 *, 0x120) & 0xFFFDFFFF);
                        }
                    }
                    sp0 += 1;
                    goto loop_29;
                }
                M2C_FIELD(arg2, s32 *, 0x114) = temp_16;
                M2C_FIELD(arg2, s64 *, 0x120) = (s64) (M2C_FIELD(arg2, s64 *, 0x120) & 0xFFFDFFFF);
                return 1;
            }
block_1:
            return 0;
        }
        return 1;
    }
    M2C_FIELD(arg2, s32 *, 0x114) = 1;
    return 1;
}
