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
s32 func_002965A8(); /* extern */
s32 func_002965F8(); /* extern */
s32 func_00296660();                                /* extern */
s32 func_002966C8();                                /* extern */
u32 func_004C5DE8(); /* extern */
extern M2C_UNK D_005EE2E8;
extern M2C_UNK D_005EE2F8;
extern M2C_UNK D_005EE308;
extern M2C_UNK D_005EE318;
extern M2C_UNK D_005EE328;
extern M2C_UNK D_005EE330;
extern M2C_UNK D_005EE3F8;
extern M2C_UNK D_006277E8;

void func_00152088(s16 *arg0, u32 arg1, s16 *arg2, u32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    M2C_UNK *var_6_2;
    M2C_UNK *var_7;
    M2C_UNK *var_9_2;
    s32 temp_10;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_8;
    s32 temp_hi;
    s32 temp_hi_2;
    s32 temp_hi_3;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_12_2;
    s32 var_2;
    s32 var_2_3;
    s32 var_6;
    s32 var_7_2;
    s32 var_8;
    s32 var_8_2;
    s32 var_9;
    u32 var_16;
    u32 var_16_2;
    u32 var_2_2;
    u8 var_11;
    u8 var_12;
    void *temp_2;
    void *temp_3;

    if (arg5 == 1) {
        if ((arg4 < 8U) && (arg6 != 0)) {
            temp_2 = arg6 + (arg4 << 6);
            sp0 = (s32) M2C_FIELD(temp_2, u16 *, 0x4E);
            sp4 = (s32) M2C_FIELD(temp_2, u8 *, 0x4D);
            sp8 = (s32) M2C_FIELD(temp_2, u8 *, 0x4C);
            var_12 = M2C_FIELD(temp_2, u8 *, 0x4A);
            var_11 = M2C_FIELD(temp_2, u8 *, 0x4B);
            goto block_6;
        }
    } else if (arg4 < 8U) {
        temp_3 = (arg4 * 0x18) + &D_006277E8;
        sp0 = (s32) M2C_FIELD(temp_3, u16 *, 0x14);
        sp4 = (s32) M2C_FIELD(temp_3, u8 *, 0x13);
        sp8 = (s32) M2C_FIELD(temp_3, u8 *, 0x12);
        var_12 = M2C_FIELD(temp_3, u8 *, 0x10);
        var_11 = M2C_FIELD(temp_3, u8 *, 0x11);
block_6:
        temp_7 = sp0 - 0x7CE;
        temp_5 = (sp4 - 1) * 8;
        temp_10 = sp0 - 0x7CD;
        temp_8 = temp_10 > -1;
        temp_6 = var_11 * 0x3C;
        temp_5_2 = (*(s32 *)(((((temp_7 - (((s32) ((temp_7 > -1) ? temp_7 : (sp0 - 0x7CB)) >> 2) * 4)) ^ 2) != 0) ? temp_5 : (temp_5 + 4)) + &D_005EE3F8) + (sp8 - 1)) * 0x5A0;
        temp_7_2 = temp_7 * 0x80520;
        temp_4 = ((s32) ((temp_8 != 0) ? temp_10 : (sp0 - 0x7CA)) >> 2) * 0x5A0;
        temp_16 = (temp_6 + var_12 + temp_5_2 + temp_7_2 + temp_4) - 0x21C + func_002965A8(temp_4, temp_5_2, temp_6, temp_7_2, temp_8, &D_005EE3F8, temp_10, var_11);
        temp_16_2 = ((func_00296660() ^ 1) == 0) ? (temp_16 + 0x3C) : temp_16;
        temp_hi = temp_16_2 % 60;
        temp_lo = temp_16_2 / 60;
        var_7 = (M2C_UNK *)0x5B5;
        var_12_2 = 0;
        var_6 = 0;
        var_8 = 0x16D;
        temp_hi_2 = temp_lo % 24;
        temp_lo_2 = temp_lo / 24;
        temp_hi_3 = temp_lo_2 % 1461;
        sp8 = temp_hi_3;
        sp0 = (temp_lo_2 / 1461) * 4;
        if (temp_hi_3 >= 0x16D) {
loop_8:
            var_6 += 1;
            temp_2_2 = sp8 - var_8;
            sp8 = temp_2_2;
            if (var_6 < 4) {
                var_8 = ((var_6 ^ 2) == 0) ? 0x16E : 0x16D;
                if (temp_2_2 >= var_8) {
                    goto loop_8;
                }
                var_12_2 = var_6 == 2;
                *m2c_sp += var_6;
            }
        }
        temp_6_2 = var_12_2 * 4;
        sp4 = 0;
        if (sp8 >= *(temp_6_2 + 8 + &D_005EE3F8)) {
            var_7 = &D_005EE3F8;
loop_15:
            temp_2_3 = sp4;
            temp_5_3 = temp_2_3 + 1;
            sp4 = temp_5_3;
            if (sp8 >= *(temp_6_2 + ((temp_2_3 + 2) * 8) + &D_005EE3F8)) {
                if (temp_5_3 < 0xB) {
                    goto loop_15;
                }
            }
        }
        var_16 = 0;
        temp_4_2 = (sp8 - *(temp_6_2 + (sp4 * 8) + &D_005EE3F8)) + 1;
        sp8 = temp_4_2;
        sp4 += 1;
        *m2c_sp += 0x7CE;
        temp_2_4 = func_002965F8(temp_4_2, &D_005EE3F8, temp_6_2, var_7, temp_6_2, &sp8, &sp4, m2c_sp);
        if (temp_2_4 != 1) {
            if (temp_2_4 < 2) {
                var_8_2 = sp4;
                if (temp_2_4 != 0) {
                    *arg0 = 0;
                } else {
                    var_9 = sp8;
                    var_6_2 = &D_005EE2E8;
                    var_7_2 = sp0;
                    goto block_27;
                }
            } else {
                var_7_2 = sp8;
                if (temp_2_4 != 2) {
                    *arg0 = 0;
                } else {
                    var_8_2 = sp4;
                    goto block_26;
                }
            }
        } else {
            var_7_2 = sp4;
            var_8_2 = sp8;
block_26:
            var_6_2 = &D_005EE2F8;
            var_9 = sp0;
block_27:
            var_16 = func_004C5DE8(arg0, arg1, var_6_2, var_7_2, var_8_2, var_9);
        }
        if ((var_16 >= arg1) || ((s32) var_16 < 0)) {
            M2C_FIELD(&arg0[arg1], s16 *, -2) = 0;
        }
        var_16_2 = 0;
        temp_2_5 = func_002966C8();
        if (temp_2_5 != 0) {
            var_2 = arg3 > 0U;
            if (temp_2_5 != 1) {

            } else {
                temp_7_3 = (temp_hi_2 == 0) ? (temp_hi_2 + 0xC) : temp_hi_2;
                if (temp_hi_2 >= 0xC) {
                    var_9_2 = &D_005EE328;
                } else {
                    var_9_2 = &D_005EE330;
                }
                var_2_2 = func_004C5DE8(arg2, arg3, &D_005EE318, (temp_7_3 >= 0xD) ? (temp_7_3 - 0xC) : temp_7_3, temp_hi, (s32) var_9_2);
                goto block_39;
            }
        } else {
            var_2_2 = func_004C5DE8(arg2, arg3, &D_005EE308, temp_hi_2, temp_hi);
block_39:
            var_16_2 = var_2_2;
            var_2 = var_16_2 < arg3;
        }
        var_2_3 = arg3 * 2;
        if (var_2 != 0) {
            if ((s32) var_16_2 < 0) {
                var_2_3 = arg3 * 2;
                goto block_43;
            }
        } else {
block_43:
            M2C_FIELD((var_2_3 + arg2), s16 *, -2) = 0;
        }
    }
}
