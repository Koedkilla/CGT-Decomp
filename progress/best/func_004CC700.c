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

s64 func_0028D360();                        /* extern */
s64 func_0028D3C8();                        /* extern */
s32 func_0028D8F0();                   /* extern */
s64 func_0028D940();                             /* extern */
s32 func_0028D9F8();                             /* extern */
s32 func_004CC578();                      /* extern */
M2C_UNK func_004CC660();        /* extern */
s64 func_004D0A88();                             /* extern */
s64 func_004D0C78();                        /* extern */
extern M2C_UNK D_00618EC0;
extern s32 D_00618EC8;
extern s32 D_00618ED0;
extern s32 D_007F4110;

s32 *func_004CC700(s64 arg0, s32 arg1, s8 arg2, s32 arg3, s8 *arg4) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 *var_22;
    s32 *var_5;
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_30;
    s32 var_16;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_19;
    s32 var_19_2;
    s32 var_20;
    s32 var_20_2;
    s32 var_20_3;
    s32 var_21;
    s32 var_2;
    s32 var_4;
    s32 var_4_3;
    s32 var_5_2;
    s32 var_7;
    s64 temp_23;
    s64 temp_2;
    s64 temp_2_3;
    s64 temp_6;
    s64 var_17;
    s64 var_18;
    s64 var_21_2;
    s8 *temp_3_2;
    s8 temp_3;
    s8 var_3;
    u32 temp_4;
    u8 *var_6;
    void *var_4_2;

    sp0 = arg1;
    var_18 = arg0;
    sp8 = arg3;
    sp4 = (s32) arg2;
    temp_6 = (s64) (var_18 << 0x20) >> 0x20;
    temp_2 = var_18 >> 0x20;
    temp_4 = (u32) temp_2 >> 0x14;
    if ((temp_4 & 0x7FF) == 0x7FF) {
        if (!(temp_2 & 0xFFFFF)) {
            if (temp_6 == 0) {
                if (temp_4 & 0x800) {
                    M2C_FIELD(&D_007F4110, s32 *, 0) = M2C_FIELD(&D_00618EC0, s32 *, 0);
                    M2C_FIELD(&D_007F4110, u8 *, 4) = (u8) M2C_FIELD(&D_00618EC0, u8 *, 4);
                } else {
                    var_4 = D_00618EC8;
                    goto block_8;
                }
            } else {
                goto block_7;
            }
        } else {
block_7:
            var_4 = D_00618ED0;
block_8:
            M2C_FIELD(&D_007F4110, s32 *, 0) = var_4;
        }
    } else {
        var_21 = sp0;
        var_20 = 0;
        if (func_0028D8F0(var_18, 0, temp_6) < 0) {
            if (arg4 != NULL) {
                *arg4 = 0x2D;
                var_22 = &D_007F4110;
            } else {
                M2C_FIELD(&D_007F4110, s32 *, 0) = 0x2D;
                var_22 = &D_007F4110 + 1;
            }
            var_18 = func_0028D360(0, var_18);
        } else {
            var_22 = &D_007F4110;
        }
        var_19 = 0;
        if (func_0028D8F0(var_18, 0xFFC0 << 0x2E) >= 0) {
            var_17 = func_004D0A88(var_18);
            var_18 = func_0028D360(var_18, var_17);
            var_2 = 0 < 0xA3;
loop_17:
            var_7 = var_20 - 1;
            if (var_2 != 0) {
                temp_2_2 = func_0028D9F8(func_004D0C78(var_17, 0x8048 << 0x2F));
                *(var_22 + var_20) = temp_2_2 + 0x30;
                var_20 += 1;
                var_17 = func_0028D3C8(func_0028D360(var_17, func_0028D940(temp_2_2)), (((((0xFEE6 << 0x11) | 0xCCCC) << 0x10) | 0xCCCC) << 0xD) | 0x199A);
                var_2 = var_20 < 0xA3;
                if (func_0028D8F0(var_17, 0xFFC0 << 0x2E) < 0) {
                    var_7 = var_20 - 1;
                } else {
                    goto loop_17;
                }
            }
            var_16 = 0;
            if (var_7 > 0) {
                var_6 = var_7 + var_22;
                var_5 = var_22;
                do {
                    var_16 += 1;
                    temp_3 = *var_5;
                    var_7 -= 1;
                    *var_5 = (s8) *var_6;
                    *var_6 = (u8) temp_3;
                    var_5 += 1;
                    var_6 -= 1;
                } while (var_16 < var_7);
            }
            var_19 = var_20;
        }
        if (var_19 == 0) {
            if (sp4 != 0x66) {
                if (func_0028D8F0(var_18, 0) != 0) {
loop_27:
                    var_18 = func_0028D3C8(var_18, 0x8048 << 0x2F);
                    if (func_0028D8F0(var_18, 0xFFC0 << 0x2E) < 0) {
                        if (var_19 >= -0x3FC) {
                            var_19 -= 1;
                            goto loop_27;
                        }
                    }
                    var_19 -= 1;
                }
                if (func_0028D8F0(var_18, 0xFFC0 << 0x2E) >= 0) {
                    var_21 = sp0 + 1;
                    var_18 = func_0028D3C8(var_18, (((((0xFEE6 << 0x11) | 0xCCCC) << 0x10) | 0xCCCC) << 0xD) | 0x199A);
                }
            } else {
                var_20 = 1;
                *var_22 = 0x30;
            }
        }
        if (var_19 < 0) {
            var_17_2 = var_21;
        } else {
            var_17_2 = var_21 + 1;
            if (sp4 == 0x66) {
                var_17_2 = var_21 + ((var_19 > 0) ? var_19 : 1);
            }
        }
        var_21_2 = 0xF240 << 0x2E;
        temp_30 = var_17_2 + 1;
        temp_23 = 0x8048 << 0x2F;
loop_40:
        temp_2_3 = func_0028D3C8(var_18, temp_23);
        temp_2_4 = func_0028D9F8(temp_2_3);
        var_18 = func_0028D360(temp_2_3, func_0028D940(temp_2_4));
        var_21_2 = func_0028D3C8(var_21_2, temp_23);
        if ((var_20 < var_17_2) && (func_0028D8F0(var_18, var_21_2) >= 0) && (func_0028D8F0(var_18, func_0028D360(0xFFC0 << 0x2E, var_21_2)) <= 0)) {
            *(var_22 + var_20) = temp_2_4 + 0x30;
            var_20 += 1;
            goto loop_40;
        }
        var_20_2 = var_20 + 1;
        *(var_22 + var_20) = ((func_0028D8F0(var_18, 0xFF80 << 0x2E) >= 0) ? (temp_2_4 + 1) : temp_2_4) + 0x30;
        if (var_17_2 >= var_20_2) {
            do {
                temp_3_2 = var_22 + var_20_2;
                var_20_2 += 1;
                *temp_3_2 = 0x30;
            } while (var_17_2 >= var_20_2);
        }
        if (func_004CC578(var_22, temp_30) == 0) {
            var_17_2 = temp_30;
            *var_22 = 0x31;
            var_19 += 1;
        }
        if (sp0 != 0) {
            var_5_2 = 1;
            if (sp4 == 0x66) {
                var_5_2 = (var_19 >= 1) ? var_19 : 1;
            }
            var_20_3 = var_17_2;
            if (var_5_2 < var_17_2) {
                var_4_2 = var_17_2 + var_22;
                do {
                    var_20_3 -= 1;
                    M2C_FIELD(var_4_2, u8 *, 0) = (u8) M2C_FIELD(var_4_2, u8 *, -1);
                    var_4_2 -= 1;
                } while (var_5_2 < var_20_3);
            }
            *(var_22 + var_5_2) = 0x2E;
        } else {
            var_17_2 -= 1;
        }
        if (sp8 != 0) {
            if (var_17_2 != 0) {
                var_3 = *(var_22 + var_17_2);
                if (var_3 != 0x30) {
                    var_4_3 = var_17_2 - 1;
                } else {
loop_62:
                    var_17_2 -= 1;
                    if (var_17_2 != 0) {
                        if (*(var_22 + var_17_2) == 0x30) {
                            goto loop_62;
                        }
                    }
                    goto block_64;
                }
            } else {
block_64:
                var_4_3 = var_17_2 - 1;
                var_3 = *(var_22 + var_17_2);
            }
            var_17_2 = ((var_3 ^ 0x2E) == 0) ? var_4_3 : var_17_2;
        }
        if (sp4 != 0x66) {
            temp_17 = var_17_2 + 1;
            *(var_22 + temp_17) = (s8) sp4;
            if (var_19 >= 0) {
                var_17_3 = temp_17 + 1;
                var_19_2 = (var_19 != 0) ? (var_19 - 1) : var_19;
                *(var_22 + var_17_3) = 0x2B;
                if (var_19_2 < 0xA) {
                    var_17_3 += 1;
                    *(var_22 + var_17_3) = 0x30;
                }
            } else {
                var_17_3 = temp_17 + 1;
                *(var_22 + var_17_3) = 0x2D;
                if (var_19 >= -9) {
                    var_17_3 += 1;
                    *(var_22 + var_17_3) = 0x30;
                }
                var_19_2 = -var_19;
            }
            func_004CC660(var_19_2, var_22 + (var_17_3 + 1), 0xA);
        } else {
            M2C_FIELD((var_17_2 + var_22), s8 *, 1) = 0;
        }
    }
    return &D_007F4110;
}
