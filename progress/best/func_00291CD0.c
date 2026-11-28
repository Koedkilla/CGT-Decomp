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
s32 func_0028D8F0();                    /* extern */
extern s64 D_005FB388;

s64 func_00291CD0(s64 arg0) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_3;
    s32 var_2_3;
    s32 var_2_4;
    s64 var_16;
    s64 var_18;
    s64 var_18_2;
    s64 var_2;
    s64 var_5;
    u32 temp_19_2;
    u32 temp_3_2;
    u64 var_2_2;

    var_5 = arg0;
    var_18 = (s64) (var_5 << 0x20) >> 0x20;
    var_16 = var_5 >> 0x20;
    temp_3 = (var_16 >> 0x14) & 0x7FF;
    temp_17 = temp_3 - 0x3FF;
    if (temp_17 < 0x14) {
        if (temp_17 < 0) {
            var_2_2 = var_18 << 0x20;
            if (func_0028D8F0(func_0028D308(D_005FB388), 0) > 0) {
                if (var_16 >= 0) {
                    var_18_2 = 0;
                    var_16 = 0;
                    goto block_24;
                }
                var_2_2 = var_18 << 0x20;
                if (((var_16 & 0x7FFFFFFF) | var_18) != 0) {
                    var_16 = 0xBFF00000;
                    var_18_2 = 0;
                    goto block_24;
                }
            }
            goto block_25;
        }
        temp_19 = 0xFFFFF >> temp_17;
        if (((var_16 & temp_19) | var_18) != 0) {
            var_2_2 = var_18 << 0x20;
            if (func_0028D8F0(func_0028D308(var_5, D_005FB388), 0) > 0) {
                var_2_3 = ~temp_19;
                if (var_16 < 0) {
                    var_16 += 0x100000 >> temp_17;
                    var_2_3 = ~temp_19;
                }
                var_18_2 = 0;
                var_16 &= var_2_3;
                goto block_24;
            }
            goto block_25;
        }
        goto block_26;
    }
    if (temp_17 >= 0x34) {
        var_2 = var_5;
        if (temp_17 == 0x400) {
            return func_0028D308();
        }
        /* Duplicate return node #27. Try simplifying control flow for better match */
        return var_2;
    }
    temp_19_2 = 0xFFFFFFFFU >> (temp_3 - 0x413);
    if (var_18 & temp_19_2) {
        var_2_2 = var_18 << 0x20;
        if (func_0028D8F0(func_0028D308(var_5, D_005FB388), 0) > 0) {
            var_2_4 = ~temp_19_2;
            if (var_16 < 0) {
                if (temp_17 == 0x14) {
                    var_16 += 1;
                } else {
                    temp_3_2 = var_18 + (1 << (0x34 - temp_17));
                    var_16 += temp_3_2 < (u32) var_18;
                    var_18 = (s64) temp_3_2;
                }
                var_2_4 = ~temp_19_2;
            }
            var_18_2 = var_18 & var_2_4;
block_24:
            var_2_2 = var_18_2 << 0x20;
        }
block_25:
        var_5 = (var_16 << 0x20) | (var_2_2 >> 0x20);
    }
block_26:
    var_2 = var_5;
    return var_2;
}
