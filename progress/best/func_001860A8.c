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
s32 func_0016B5D0();                  /* extern */
M2C_UNK func_0016C7F8();         /* extern */
M2C_UNK func_0016D048();                      /* extern */
M2C_UNK func_00190B10();                      /* extern */
extern M2C_UNK func_00333610;

s32 func_001860A8(void *arg0, void *arg1, void *arg2) {
    s64 sp8;
    M2C_UNK sp400;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 var_18;
    s32 var_20;
    s32 var_21;
    void *temp_5;
    void *temp_5_2;
    void *var_4;
    void *var_4_2;
    void *var_4_3;
    void *var_4_4;

    var_20 = 0;
    var_18 = M2C_FIELD(&func_00333610, s32 (**)(), 0x838)();
    temp_3 = M2C_FIELD(arg1, s32 *, 0x918);
    var_21 = 0;
    if (temp_3 != M2C_FIELD(arg2, s32 *, 0x918)) {
        M2C_FIELD(arg0, s32 *, 0x918) = temp_3;
        M2C_FIELD(arg0, s32 *, 0x988) = 1;
        func_00190B10(arg0 + 0x990);
        var_18 = 1;
        func_0016D048(arg0);
    }
    var_4 = arg1 + 0x9C0;
    if (func_0016B5D0(arg1 + 0x9D0, arg2 + 0x9D0) == 0) {
        M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) M2C_FIELD(arg1, s64 *, 0x9D0);
        M2C_FIELD(arg0, s64 *, 0x9D8) = (s64) M2C_FIELD(arg1, s64 *, 0x9D8);
        if (M2C_FIELD(arg0, s32 *, 0x988) == 0) {
            var_18 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x918) == 0) {
                var_20 = 1;
                sp8 = (s64) (arg0 + 0x9D0);
                goto block_6;
            }
        } else {
block_6:
            var_18 = 1;
            var_4 = arg1 + 0x9C0;
        }
    }
    var_4_2 = arg1 + 0x9F0;
    if (func_0016B5D0(var_4, arg2 + 0x9C0) == 0) {
        M2C_FIELD(arg0, s64 *, 0x9C0) = (s64) M2C_FIELD(arg1, s64 *, 0x9C0);
        M2C_FIELD(arg0, s64 *, 0x9C8) = (s64) M2C_FIELD(arg1, s64 *, 0x9C8);
        if (M2C_FIELD(arg0, s32 *, 0x988) == 0) {
            var_18 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x918) == 1) {
                temp_3_2 = var_20 * 0x10;
                *(m2c_sp + temp_3_2) = 0x12;
                var_20 += 1;
                *(&sp8 + temp_3_2) = (s64) (arg0 + 0x9C0);
                goto block_11;
            }
        } else {
block_11:
            var_18 = 1;
            var_4_2 = arg1 + 0x9F0;
        }
    }
    var_4_3 = arg1 + 0x9E0;
    if (func_0016B5D0(var_4_2, arg2 + 0x9F0) == 0) {
        M2C_FIELD(arg0, s64 *, 0x9F0) = (s64) M2C_FIELD(arg1, s64 *, 0x9F0);
        M2C_FIELD(arg0, s64 *, 0x9F8) = (s64) M2C_FIELD(arg1, s64 *, 0x9F8);
        if (M2C_FIELD(arg0, s32 *, 0x988) == 0) {
            var_18 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x918) == 0) {
                temp_3_3 = var_20 * 0x10;
                *(m2c_sp + temp_3_3) = 0x39;
                var_20 += 1;
                *(&sp8 + temp_3_3) = (s64) (arg0 + 0x9F0);
                goto block_16;
            }
        } else {
block_16:
            var_18 = 1;
            var_4_3 = arg1 + 0x9E0;
        }
    }
    var_4_4 = arg1 + 0x960;
    if (func_0016B5D0(var_4_3, arg2 + 0x9E0) == 0) {
        M2C_FIELD(arg0, s64 *, 0x9E0) = (s64) M2C_FIELD(arg1, s64 *, 0x9E0);
        M2C_FIELD(arg0, s64 *, 0x9E8) = (s64) M2C_FIELD(arg1, s64 *, 0x9E8);
        if (M2C_FIELD(arg0, s32 *, 0x988) == 0) {
            var_18 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x918) == 1) {
                temp_3_4 = var_20 * 0x10;
                *(m2c_sp + temp_3_4) = 0x39;
                var_20 += 1;
                *(&sp8 + temp_3_4) = (s64) (arg0 + 0x9E0);
                goto block_21;
            }
        } else {
block_21:
            var_18 = 1;
            var_4_4 = arg1 + 0x960;
        }
    }
    if (func_0016B5D0(var_4_4, arg2 + 0x960) == 0) {
        M2C_FIELD(arg0, s64 *, 0x960) = (s64) M2C_FIELD(arg1, s64 *, 0x960);
        M2C_FIELD(arg0, s64 *, 0x968) = (s64) M2C_FIELD(arg1, s64 *, 0x968);
        if (M2C_FIELD(arg0, s32 *, 0x988) == 0) {
            var_18 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x918) == 0) {
                temp_5 = m2c_sp + (var_20 * 0x10);
                M2C_FIELD(temp_5, s64 *, 0x408) = (s64) (arg0 + 0x960);
                M2C_FIELD(temp_5, s32 *, 0x400) = 0xC8;
                var_21 = 1;
                goto block_26;
            }
        } else {
block_26:
            var_18 = 1;
        }
    }
    if (func_0016B5D0(arg1 + 0xA00, arg2 + 0xA00) == 0) {
        M2C_FIELD(arg0, s64 *, 0xA00) = (s64) M2C_FIELD(arg1, s64 *, 0xA00);
        M2C_FIELD(arg0, s64 *, 0xA08) = (s64) M2C_FIELD(arg1, s64 *, 0xA08);
        if (M2C_FIELD(arg0, s32 *, 0x988) == 0) {
            var_18 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x918) == 1) {
                temp_5_2 = m2c_sp + (var_20 * 0x10);
                M2C_FIELD(temp_5_2, s64 *, 0x408) = (s64) (arg0 + 0xA00);
                M2C_FIELD(temp_5_2, s32 *, 0x400) = 0xC8;
                var_21 += 1;
                goto block_31;
            }
        } else {
block_31:
            var_18 = 1;
        }
    }
    if (var_20 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x984), m2c_sp, var_20);
        func_0016D048(arg0);
    }
    if (var_21 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x980), &sp400, var_21);
    }
    return var_18;
}
