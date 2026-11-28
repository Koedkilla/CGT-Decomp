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

s64 func_0028D308();                        /* extern */
s32 func_0028D360();              /* extern */
s32 func_0028D3C8();                   /* extern */
s64 func_0028D670();                        /* extern */
s32 func_0028D8F0(); /* extern */

s64 func_002922A0(s64 arg0, s32 arg4) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 var_10;
    s32 var_11;
    s32 var_18;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_8;
    s64 temp_16;
    s64 var_2;
    s64 var_6;
    s64 var_7;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_5_2;
    u32 var_17;
    u32 var_17_2;
    u32 var_2_2;
    u32 var_7_2;
    u32 var_7_3;
    u32 var_9;
    u32 var_9_2;

    var_8 = arg4;
    var_6 = arg0 >> 0x20;
    var_7 = (s64) (arg0 << 0x20) >> 0x20;
    if ((var_6 & 0x7FF00000) == 0x7FF00000) {
        return func_0028D308();
    }
    var_5 = var_6 >> 0x14;
    if (var_6 <= 0) {
        var_2 = arg0;
        if (((var_6 & 0x7FFFFFFF) | var_7) != 0) {
            if (var_6 < 0) {
                temp_2 = func_0028D360(arg0, arg0, var_6, var_7);
                return func_0028D670();
            }
            goto block_6;
        }
        /* Duplicate return node #42. Try simplifying control flow for better match */
        return var_2;
    }
block_6:
    if (var_5 == 0) {
        if (var_6 == 0) {
            do {
                var_5 -= 0x15;
                var_6 |= (u32) var_7 >> 0xB;
                var_7 <<= 0x15;
            } while (var_6 == 0);
        }
        var_4 = 0;
        if (!(var_6 & 0x100000)) {
            var_3 = var_5 + 1;
            do {
                var_6 *= 2;
                var_4 += 1;
            } while (!(var_6 & 0x100000));
        } else {
            var_3 = var_5 + 1;
        }
        var_5 = var_3 - var_4;
        var_6 |= (u32) var_7 >> -var_4;
        var_7 <<= var_4;
    }
    temp_5 = var_5 - 0x3FF;
    var_6_2 = (var_6 & 0xFFFFF) | 0x100000;
    if (temp_5 & 1) {
        temp_2_2 = (u32) (var_7 & 0x80000000) >> 0x1F;
        var_7 *= 2;
        var_6_2 += var_6_2 + temp_2_2;
    }
    var_7_2 = var_7 * 2;
    var_6_3 = var_6_2 + (var_6_2 + ((u32) (var_7 & 0x80000000) >> 0x1F));
    var_11 = 0;
    var_10 = 0;
    var_17 = 0;
    var_18 = 0;
    var_9 = 0x200000;
    do {
        temp_4 = var_10 + var_9;
        if (var_6_3 >= temp_4) {
            var_6_3 -= temp_4;
            var_10 = temp_4 + var_9;
            var_18 += var_9;
        }
        var_9 = var_9 >> 1;
        temp_2_3 = (u32) (var_7_2 & 0x80000000) >> 0x1F;
        var_7_2 *= 2;
        var_6_3 += var_6_3 + temp_2_3;
    } while (var_9 != 0);
    var_9_2 = 0x80000000;
    do {
        temp_5_2 = var_11 + var_9_2;
        if (var_10 >= var_6_3) {
            var_2_2 = var_7_2 & 0x80000000;
            if (var_10 == var_6_3) {
                var_8 = var_7_2 < temp_5_2;
                if (var_8 == 0) {
                    goto block_29;
                }
            }
        } else {
            var_8 = var_7_2 < temp_5_2;
block_29:
            var_11 = temp_5_2 + var_9_2;
            temp_6 = var_6_3 - var_10;
            if ((temp_5_2 & 0x80000000) == 0x80000000) {
                var_10 = !(var_11 & 0x80000000) ? (var_10 + 1) : var_10;
            }
            var_7_2 -= temp_5_2;
            var_6_3 = temp_6 - var_8;
            var_17 += var_9_2;
            var_2_2 = var_7_2 & 0x80000000;
        }
        var_9_2 = var_9_2 >> 1;
        var_7_2 *= 2;
        var_6_3 += var_6_3 + (var_2_2 >> 0x1F);
    } while (var_9_2 != 0);
    var_7_3 = var_17 >> 1;
    if ((var_6_3 | var_7_2) != 0) {
        temp_16 = 0xFFC0 << 0x2E;
        var_7_3 = var_17 >> 1;
        if (func_0028D8F0(temp_16, temp_16, var_6_3, var_7_3, var_8, var_9_2, var_10, var_11) >= 0) {
            if (var_17 == 0xFFFFFFFF) {
                var_17_2 = 0;
                var_18 += 1;
            } else if (func_0028D8F0(temp_16, temp_16) > 0) {
                var_18 = ((var_17 ^ 0xFFFFFFFE) == 0) ? (var_18 + 1) : var_18;
                var_17_2 = var_17 + 2;
            } else {
                var_17_2 = var_17 + (var_17 & 1);
            }
            var_7_3 = var_17_2 >> 1;
        }
    }
    var_2 = (((var_18 >> 1) + 0x3FE00000 + ((temp_5 >> 1) << 0x14)) << 0x20) | ((u64) ((s64) ((var_18 & 1) ? (var_7_3 | 0x80000000) : var_7_3) << 0x20) >> 0x20);
    return var_2;
}
