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

s64 func_0028D308();                   /* extern */
s64 func_0028D360();                   /* extern */
s64 func_0028D3C8();                   /* extern */
s64 func_0028D670();                        /* extern */
s32 func_0028D8F0();                    /* extern */
s64 func_0028D940();                             /* extern */
extern s64 D_00621F78;
extern s64 D_00621F80;
extern s64 D_00621F88;
extern s64 D_00621F90;
extern s64 D_00621F98;
extern s64 D_00621FA0;
extern s64 D_00621FA8;
extern s64 D_00621FB0;
extern s64 D_00621FB8;
extern s64 D_00621FC0;
extern s64 D_00621FC8;
extern s64 D_00621FD0;
extern s64 D_00621FD8;
extern s64 D_00621FE0;
extern s64 D_00621FE8;
extern s64 D_00621FF0;
extern s64 D_00621FF8;

s64 func_00531FD0(s64 arg0) {
    s32 temp_19;
    s32 temp_20;
    s32 temp_30;
    s32 var_30;
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_16_4;
    s64 temp_16_5;
    s64 temp_16_6;
    s64 temp_18;
    s64 temp_18_2;
    s64 temp_19_2;
    s64 temp_21;
    s64 temp_22;
    s64 temp_23;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 temp_2_4;
    s64 temp_2_5;
    s64 temp_6;
    s64 var_17;
    s64 var_19;
    s64 var_2;
    s64 var_2_2;
    s64 var_2_3;
    s64 var_4;
    s64 var_4_2;
    s64 var_5;
    s64 var_6;

    var_6 = arg0;
    var_19 = var_6 >> 0x20;
    var_30 = 0;
    if (var_19 <= 0xFFFFF) {
        if (((var_19 & 0x7FFFFFFF) | ((s64) (var_6 << 0x20) >> 0x20)) == 0) {
            return D_00621F78;
        }
        if (var_19 < 0) {
            return func_0028D670();
        }
        var_30 = -0x36;
        temp_2_2 = func_0028D3C8(var_6, 0x86A0 << 0x2F, var_6);
        var_6 = temp_2_2;
        var_19 = temp_2_2 >> 0x20;
        goto block_7;
    }
block_7:
    if (var_19 > 0x7FEFFFFF) {
        return func_0028D308();
    }
    temp_19 = var_19 & 0xFFFFF;
    temp_20 = (temp_19 + 0x95F64) & 0x100000;
    temp_6 = (var_6 & (0xFFFF0000U >> 0x20)) | (((temp_20 ^ 0x3FF00000) | temp_19) << 0x20);
    temp_30 = var_30 - 0x3FF + (var_19 >> 0x14) + (temp_20 >> 0x14);
    temp_21 = func_0028D360(temp_6, 0xFFC0 << 0x2E, temp_6);
    if (((temp_19 + 2) & 0xFFFFF) < 3) {
        if (func_0028D8F0(temp_21, 0) == 0) {
            var_2 = 0;
            if (temp_30 != 0) {
                temp_2 = func_0028D940(temp_30);
                temp_16 = func_0028D3C8(temp_2, D_00621F80);
                return func_0028D308();
            }
            /* Duplicate return node #27. Try simplifying control flow for better match */
            return var_2;
        }
        temp_16_2 = func_0028D3C8(temp_21, temp_21);
        temp_18 = func_0028D3C8(temp_16_2, func_0028D360(0xFF80 << 0x2E, func_0028D3C8(temp_21, D_00621F90)));
        if (temp_30 == 0) {
            var_4 = temp_21;
            var_5 = temp_18;
        } else {
            temp_2_3 = func_0028D940(temp_30);
            temp_16_3 = func_0028D3C8(temp_2_3, D_00621F98);
            var_2_2 = func_0028D360(func_0028D360(temp_18, func_0028D3C8(temp_2_3, D_00621FA0)), temp_21);
            var_4 = temp_16_3;
            goto block_25;
        }
        goto block_26;
    }
    temp_23 = func_0028D670(temp_21, func_0028D308(temp_21, 0x8000 << 0x2F));
    temp_22 = func_0028D940(temp_30);
    temp_2_4 = func_0028D3C8(temp_23, temp_23);
    temp_2_5 = func_0028D3C8(temp_2_4, temp_2_4);
    temp_16_4 = func_0028D3C8(temp_2_5, func_0028D308(func_0028D3C8(temp_2_5, func_0028D308(func_0028D3C8(temp_2_5, D_00621FA8), D_00621FB0)), D_00621FB8));
    temp_18_2 = func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_5, func_0028D308(func_0028D3C8(temp_2_5, func_0028D308(func_0028D3C8(temp_2_5, D_00621FC0), D_00621FC8)), D_00621FD0)), D_00621FD8)), temp_16_4);
    if (((temp_19 + 0xFFF9EB86) | (0x6B851 - temp_19)) > 0) {
        temp_19_2 = func_0028D3C8(func_0028D3C8(temp_21, 0xFF80 << 0x2E), temp_21);
        if (temp_30 == 0) {
            var_2_2 = func_0028D360(temp_19_2, func_0028D3C8(temp_23, func_0028D308(temp_19_2, temp_18_2)));
            var_4 = temp_21;
        } else {
            var_17 = func_0028D3C8(temp_22, D_00621FE0);
            temp_16_5 = func_0028D3C8(temp_23, func_0028D308(temp_19_2, temp_18_2));
            var_2_3 = func_0028D308(temp_16_5, func_0028D3C8(temp_22, D_00621FE8));
            var_4_2 = temp_19_2;
            goto block_24;
        }
    } else if (temp_30 == 0) {
        var_2_2 = func_0028D3C8(temp_23, func_0028D360(temp_21, temp_18_2));
        var_4 = temp_21;
    } else {
        var_17 = func_0028D3C8(temp_22, D_00621FF0);
        temp_16_6 = func_0028D3C8(temp_23, func_0028D360(temp_21, temp_18_2));
        var_2_3 = func_0028D3C8(temp_22, D_00621FF8);
        var_4_2 = temp_16_6;
block_24:
        var_2_2 = func_0028D360(func_0028D360(var_4_2, var_2_3), temp_21);
        var_4 = var_17;
    }
block_25:
    var_5 = var_2_2;
block_26:
    var_2 = func_0028D360(var_4, var_5);
    return var_2;
}
