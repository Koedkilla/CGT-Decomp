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
s64 func_001B3170(); /* extern */
extern M2C_UNK func_0037F7D0;

s64 func_001B3028(s64 arg0, s64 arg1) {
    s64 sp0;
    s32 temp_13;
    s32 temp_14;
    s32 temp_2;
    s32 temp_5;
    s32 temp_8;
    s32 var_13;
    s32 var_2;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_4;
    s32 var_7;
    s64 temp_9;
    s64 var_10;
    s64 var_12;
    s64 var_2_2;
    s64 var_8;
    u32 temp_10;
    u32 temp_10_2;
    u32 temp_10_3;
    u32 temp_12;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4_2;
    u32 temp_4_3;
    u32 temp_4_4;
    u32 temp_5_2;
    u32 temp_6;
    u32 temp_6_2;
    u32 temp_6_3;
    u32 temp_7;
    u32 temp_7_2;
    u32 temp_7_3;
    u32 temp_9_2;
    u32 var_11;
    u32 var_3;
    u32 var_3_2;
    u32 var_3_3;
    u32 var_5_3;
    u32 var_5_5;
    u32 var_6;
    u32 var_6_2;
    u32 var_7_2;
    u32 var_hi;
    u32 var_lo;
    u64 var_15;
    u8 *temp_4;

    temp_9 = arg1 >> 0x20;
    var_10 = arg0 >> 0x20;
    var_8 = (s64) (arg1 << 0x20) >> 0x20;
    var_12 = (s64) (arg0 << 0x20) >> 0x20;
    if (temp_9 == 0) {
        if ((u32) var_10 < (u32) var_8) {
            if ((u32) var_8 <= 0xFFFFU) {
                var_5_2 = ((u32) var_8 < 0x100U) ? 0 : 8;
            } else {
                var_5_2 = ((u32) var_8 <= 0xFFFFFFU) ? 0x10 : 0x18;
            }
            var_13 = 0x20 - (*(((u32) var_8 >> var_5_2) + (&func_0037F7D0 + 8)) + var_5_2);
            if (var_13 != 0) {
                var_8 <<= var_13;
                var_10 = (var_10 << var_13) | ((u32) var_12 >> (0x20 - var_13));
                var_12 <<= var_13;
            }
            var_5_3 = (u32) var_8 >> 0x10;
            var_7 = var_8 & 0xFFFF;
            var_hi = (u32) var_10 % var_5_3;
            var_lo = (u32) var_10 / var_5_3;
            goto block_29;
        }
        var_2 = (u32) var_8 > 0xFFFFU;
        if (var_8 == 0) {
            var_8 = (s64) (1U / (u32) temp_9);
            var_2 = (u32) var_8 > 0xFFFFU;
        }
        if (var_2 == 0) {
            var_5 = ((u32) var_8 < 0x100U) ? 0 : 8;
        } else {
            var_5 = ((u32) var_8 <= 0xFFFFFFU) ? 0x10 : 0x18;
        }
        temp_4 = ((u32) var_8 >> var_5) + (&func_0037F7D0 + 8);
        var_13 = 0x20 - (*temp_4 + var_5);
        if (var_13 == 0) {
            temp_10 = var_10 - var_8;
            var_5_3 = (u32) var_8 >> 0x10;
            var_hi = temp_10 % var_5_3;
            var_lo = temp_10 / var_5_3;
            var_7 = var_8 & 0xFFFF;
block_29:
            temp_6 = var_lo * var_7;
            var_3 = ((s64) (((s64) var_hi << 0x20) << 0x10) >> 0x20) | ((u32) var_12 >> 0x10);
            if (var_3 < temp_6) {
                var_3 += var_8;
                if ((var_3 >= (u32) var_8) && (var_3 < temp_6)) {
                    var_3 += var_8;
                }
            }
            temp_3 = var_3 - temp_6;
            temp_6_2 = (temp_3 / var_5_3) * var_7;
            var_3_2 = ((s64) (((s64) (temp_3 % var_5_3) << 0x20) << 0x10) >> 0x20) | (var_12 & 0xFFFF);
            if (var_3_2 < temp_6_2) {
                var_3_2 += var_8;
                if ((var_3_2 >= (u32) var_8) && (var_3_2 < temp_6_2)) {
                    var_3_2 += var_8;
                }
            }
            if (m2c_sp != NULL) {
                var_15 = (u64) ((s64) ((u32) (var_3_2 - temp_6_2) >> var_13) << 0x20) >> 0x20;
                goto block_67;
            }
            /* Duplicate return node #68. Try simplifying control flow for better match */
            return sp0;
        }
        return func_001B3170(temp_4, var_5, 0x20, (u32) var_8, temp_9, var_10);
    }
    if ((u32) var_10 < (u32) temp_9) {
        sp0 = ((u64) (var_12 << 0x20) >> 0x20) | (var_10 << 0x20);
    } else {
        if ((u32) temp_9 <= 0xFFFFU) {
            var_5_4 = ((u32) temp_9 < 0x100U) ? 0 : 8;
        } else {
            var_5_4 = ((u32) temp_9 <= 0xFFFFFFU) ? 0x10 : 0x18;
        }
        temp_13 = 0x20 - (*(((u32) temp_9 >> var_5_4) + (&func_0037F7D0 + 8)) + var_5_4);
        temp_14 = 0x20 - temp_13;
        if (temp_13 == 0) {
            temp_4_2 = var_12 - var_8;
            if (((u32) temp_9 < (u32) var_10) || ((u32) var_12 >= (u32) var_8)) {
                var_10 = (var_10 - temp_9) - ((u32) var_12 < temp_4_2);
                var_12 = (s64) temp_4_2;
            }
            if (m2c_sp != NULL) {
                var_15 = ((u64) (var_12 << 0x20) >> 0x20) | (var_10 << 0x20);
                goto block_67;
            }
        } else {
            temp_7 = (u32) var_10 >> temp_14;
            temp_10_2 = (var_10 << temp_13) | ((u32) var_12 >> temp_14);
            temp_9_2 = (temp_9 << temp_13) | ((u32) var_8 >> temp_14);
            temp_8 = var_8 << temp_13;
            temp_12 = var_12 << temp_13;
            temp_6_3 = temp_9_2 >> 0x10;
            temp_5 = temp_9_2 & 0xFFFF;
            var_11 = temp_7 / temp_6_3;
            temp_7_2 = var_11 * temp_5;
            var_3_3 = ((s64) (((s64) (temp_7 % temp_6_3) << 0x20) << 0x10) >> 0x20) | (temp_10_2 >> 0x10);
            if (var_3_3 < temp_7_2) {
                var_3_3 += temp_9_2;
                var_11 -= 1;
                if ((var_3_3 >= temp_9_2) && (var_3_3 < temp_7_2)) {
                    var_11 -= 1;
                    var_3_3 += temp_9_2;
                }
            }
            temp_3_2 = var_3_3 - temp_7_2;
            var_6 = temp_3_2 / temp_6_3;
            temp_7_3 = var_6 * temp_5;
            var_5_5 = ((s64) (((s64) (temp_3_2 % temp_6_3) << 0x20) << 0x10) >> 0x20) | (temp_10_2 & 0xFFFF);
            var_2_2 = (s64) var_11 << 0x20;
            if (var_5_5 < temp_7_3) {
                var_5_5 += temp_9_2;
                var_6 -= 1;
                if (var_5_5 >= temp_9_2) {
                    var_2_2 = (s64) var_11 << 0x20;
                    if (var_5_5 < temp_7_3) {
                        var_6 -= 1;
                        var_5_5 += temp_9_2;
                        goto block_59;
                    }
                } else {
block_59:
                    var_2_2 = (s64) var_11 << 0x20;
                }
            }
            temp_5_2 = var_5_5 - temp_7_3;
            temp_2 = ((s64) (var_2_2 << 0x10) >> 0x20) | var_6;
            var_7_2 = MULTU_HI(temp_2, temp_8);
            var_6_2 = temp_2 * temp_8;
            temp_4_3 = var_6_2 - temp_8;
            if (temp_5_2 >= var_7_2) {
                if ((var_7_2 == temp_5_2) && (temp_12 < var_6_2)) {
                    goto block_64;
                }
            } else {
block_64:
                var_7_2 = (var_7_2 - temp_9_2) - (var_6_2 < temp_4_3);
                var_6_2 = temp_4_3;
            }
            temp_4_4 = temp_12 - var_6_2;
            if (m2c_sp != NULL) {
                temp_10_3 = (temp_5_2 - var_7_2) - (temp_12 < temp_4_4);
                var_15 = ((u64) (((temp_10_3 << temp_14) | (temp_4_4 >> temp_13)) << 0x20) >> 0x20) | ((s64) (temp_10_3 >> temp_13) << 0x20);
block_67:
                *m2c_sp = var_15;
            }
        }
    }
    return sp0;
}
