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
s32 func_00182120();                                /* extern */
M2C_UNK func_00182668();                      /* extern */
M2C_UNK func_001826C0();                      /* extern */
M2C_UNK func_00190B10();                      /* extern */
extern M2C_UNK func_00332C90;

s32 func_00182068(void *arg0, void *arg1, void *arg2) {
    M2C_UNK sp8;
    M2C_UNK sp400;
    s32 *temp_4;
    s32 *temp_4_2;
    s32 *temp_4_3;
    s32 *temp_4_4;
    s32 temp_3;
    s32 temp_3_10;
    s32 temp_3_11;
    s32 temp_3_12;
    s32 temp_3_13;
    s32 temp_3_14;
    s32 temp_3_15;
    s32 temp_3_16;
    s32 temp_3_17;
    s32 temp_3_19;
    s32 temp_3_20;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 temp_3_7;
    s32 temp_3_8;
    s32 temp_3_9;
    s32 var_17;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_23;
    s64 *temp_2;
    s64 *temp_2_2;
    s64 *temp_2_3;
    s64 *temp_2_4;
    void *temp_3_18;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *var_4;
    void *var_4_2;
    void *var_4_3;
    void *var_4_4;
    void *var_4_5;
    void *var_4_6;

    var_22 = 0;
    var_23 = 0;
    var_20 = 0;
    var_17 = M2C_FIELD(&func_00332C90, s32 (**)(), 0x150)();
    temp_3 = M2C_FIELD(arg1, s32 *, 0x91C);
    var_21 = 0;
    if (temp_3 != M2C_FIELD(arg2, s32 *, 0x91C)) {
        M2C_FIELD(arg0, s32 *, 0x91C) = temp_3;
        M2C_FIELD(arg0, s32 *, 0x920) = 1;
        func_00190B10(arg0 + 0x928);
        var_17 = 1;
        func_0016D048(arg0);
    }
    if (M2C_FIELD(arg1, s64 *, 0x5A0) != M2C_FIELD(arg2, s64 *, 0x5A0)) {
        var_22 = 1;
        var_17 = 1;
    }
    if (M2C_FIELD(arg1, s32 *, 0x5AC) != M2C_FIELD(arg2, s32 *, 0x5AC)) {
        return func_00182120();
    }
    var_4 = arg1 + 0x990;
    if (M2C_FIELD(arg1, s32 *, 0x5B0) != M2C_FIELD(arg2, s32 *, 0x5B0)) {
        var_23 = 1;
        var_17 = 1;
        var_4 = arg1 + 0x990;
    }
    var_4_2 = arg1 + 0x950;
    if (func_0016B5D0(var_4, arg2 + 0x990) == 0) {
        M2C_FIELD(arg0, s64 *, 0x990) = (s64) M2C_FIELD(arg1, s64 *, 0x990);
        M2C_FIELD(arg0, s64 *, 0x998) = (s64) M2C_FIELD(arg1, s64 *, 0x998);
        if (M2C_FIELD(arg0, s32 *, 0x920) == 0) {
            var_17 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x91C) == 0) {
                temp_3_2 = 0 * 0x10;
                *(m2c_sp + temp_3_2) = 0x12;
                var_20 = 1;
                *(&sp8 + temp_3_2) = (s64) (arg0 + 0x990);
                goto block_13;
            }
        } else {
block_13:
            var_17 = 1;
            var_4_2 = arg1 + 0x950;
        }
    }
    var_4_3 = arg1 + 0x9A0;
    if (func_0016B5D0(var_4_2, arg2 + 0x950) == 0) {
        M2C_FIELD(arg0, s64 *, 0x950) = (s64) M2C_FIELD(arg1, s64 *, 0x950);
        M2C_FIELD(arg0, s64 *, 0x958) = (s64) M2C_FIELD(arg1, s64 *, 0x958);
        if (M2C_FIELD(arg0, s32 *, 0x920) == 0) {
            temp_3_3 = M2C_FIELD(arg0, s32 *, 0x91C);
            var_17 = 1;
            if (temp_3_3 < 3) {
                temp_3_4 = var_20 * 0x10;
                if (temp_3_3 > 0) {
                    *(m2c_sp + temp_3_4) = 0x12;
                    var_20 += 1;
                    *(&sp8 + temp_3_4) = (s64) (arg0 + 0x950);
                    goto block_19;
                }
            }
        } else {
block_19:
            var_17 = 1;
            var_4_3 = arg1 + 0x9A0;
        }
    }
    var_4_4 = arg1 + 0x960;
    if (func_0016B5D0(var_4_3, arg2 + 0x9A0) == 0) {
        M2C_FIELD(arg0, s64 *, 0x9A0) = (s64) M2C_FIELD(arg1, s64 *, 0x9A0);
        M2C_FIELD(arg0, s64 *, 0x9A8) = (s64) M2C_FIELD(arg1, s64 *, 0x9A8);
        if (M2C_FIELD(arg0, s32 *, 0x920) == 0) {
            var_17 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x91C) == 0) {
                temp_3_5 = var_20 * 0x10;
                *(m2c_sp + temp_3_5) = 0x39;
                var_20 += 1;
                *(&sp8 + temp_3_5) = (s64) (arg0 + 0x9A0);
                goto block_24;
            }
        } else {
block_24:
            var_17 = 1;
            var_4_4 = arg1 + 0x960;
        }
    }
    var_4_5 = arg1 + 0x9C0;
    if (func_0016B5D0(var_4_4, arg2 + 0x960) == 0) {
        M2C_FIELD(arg0, s64 *, 0x960) = (s64) M2C_FIELD(arg1, s64 *, 0x960);
        M2C_FIELD(arg0, s64 *, 0x968) = (s64) M2C_FIELD(arg1, s64 *, 0x968);
        if (M2C_FIELD(arg0, s32 *, 0x920) == 0) {
            temp_3_6 = M2C_FIELD(arg0, s32 *, 0x91C);
            var_17 = 1;
            if (temp_3_6 < 3) {
                temp_3_7 = var_20 * 0x10;
                if (temp_3_6 > 0) {
                    *(m2c_sp + temp_3_7) = 0x39;
                    var_20 += 1;
                    *(&sp8 + temp_3_7) = (s64) (arg0 + 0x960);
                    goto block_30;
                }
            }
        } else {
block_30:
            var_17 = 1;
            var_4_5 = arg1 + 0x9C0;
        }
    }
    var_4_6 = arg1 + 0x980;
    if (func_0016B5D0(var_4_5, arg2 + 0x9C0) == 0) {
        M2C_FIELD(arg0, s64 *, 0x9C0) = (s64) M2C_FIELD(arg1, s64 *, 0x9C0);
        M2C_FIELD(arg0, s64 *, 0x9C8) = (s64) M2C_FIELD(arg1, s64 *, 0x9C8);
        if (M2C_FIELD(arg0, s32 *, 0x920) == 0) {
            var_17 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x91C) == 0) {
                temp_5 = m2c_sp + (var_20 * 0x10);
                M2C_FIELD(temp_5, s64 *, 0x408) = (s64) (arg0 + 0x9C0);
                M2C_FIELD(temp_5, s32 *, 0x400) = 0xC8;
                var_21 = 1;
                goto block_35;
            }
        } else {
block_35:
            var_17 = 1;
            var_4_6 = arg1 + 0x980;
        }
    }
    if (func_0016B5D0(var_4_6, arg2 + 0x980) == 0) {
        M2C_FIELD(arg0, s64 *, 0x980) = (s64) M2C_FIELD(arg1, s64 *, 0x980);
        M2C_FIELD(arg0, s64 *, 0x988) = (s64) M2C_FIELD(arg1, s64 *, 0x988);
        if (M2C_FIELD(arg0, s32 *, 0x920) == 0) {
            temp_3_8 = M2C_FIELD(arg0, s32 *, 0x91C);
            var_17 = 1;
            if ((temp_3_8 < 3) && (temp_3_8 > 0)) {
                temp_5_2 = m2c_sp + (var_20 * 0x10);
                M2C_FIELD(temp_5_2, s64 *, 0x408) = (s64) (arg0 + 0x980);
                M2C_FIELD(temp_5_2, s32 *, 0x400) = 0xC8;
                var_21 += 1;
                goto block_41;
            }
        } else {
block_41:
            var_17 = 1;
        }
    }
    temp_3_9 = M2C_FIELD(arg1, s32 *, 0x9D4);
    if (temp_3_9 != M2C_FIELD(arg2, s32 *, 0x9D4)) {
        M2C_FIELD(arg0, s32 *, 0x9D4) = temp_3_9;
        temp_3_10 = var_20 * 0x10;
        var_17 = 1;
        temp_4 = m2c_sp + temp_3_10;
        temp_2 = &sp8 + temp_3_10;
        var_20 += 1;
        *temp_2 = (s64) M2C_FIELD(arg0, s32 *, 0x9D4);
        *temp_4 = 0x3C;
    }
    temp_3_11 = M2C_FIELD(arg1, s32 *, 0x9D8);
    if (temp_3_11 != M2C_FIELD(arg2, s32 *, 0x9D8)) {
        M2C_FIELD(arg0, s32 *, 0x9D8) = temp_3_11;
        temp_3_12 = var_20 * 0x10;
        var_17 = 1;
        temp_4_2 = m2c_sp + temp_3_12;
        temp_2_2 = &sp8 + temp_3_12;
        var_20 += 1;
        *temp_2_2 = (s64) M2C_FIELD(arg0, s32 *, 0x9D8);
        *temp_4_2 = 0x3E;
    }
    temp_3_13 = M2C_FIELD(arg1, s32 *, 0x9DC);
    if (temp_3_13 != M2C_FIELD(arg2, s32 *, 0x9DC)) {
        M2C_FIELD(arg0, s32 *, 0x9DC) = temp_3_13;
        temp_3_14 = var_20 * 0x10;
        var_17 = 1;
        temp_4_3 = m2c_sp + temp_3_14;
        temp_2_3 = &sp8 + temp_3_14;
        var_20 += 1;
        *temp_2_3 = (s64) M2C_FIELD(arg0, s32 *, 0x9DC);
        *temp_4_3 = 0x40;
    }
    temp_3_15 = M2C_FIELD(arg1, s32 *, 0x9E0);
    if (temp_3_15 != M2C_FIELD(arg2, s32 *, 0x9E0)) {
        M2C_FIELD(arg0, s32 *, 0x9E0) = temp_3_15;
        temp_3_16 = var_20 * 0x10;
        var_17 = 1;
        temp_4_4 = m2c_sp + temp_3_16;
        temp_2_4 = &sp8 + temp_3_16;
        var_20 += 1;
        *temp_2_4 = (s64) M2C_FIELD(arg0, s32 *, 0x9E0);
        *temp_4_4 = 0x42;
    }
    temp_3_17 = M2C_FIELD(arg1, s32 *, 0x9F8);
    if ((temp_3_17 != M2C_FIELD(arg2, s32 *, 0x9F8)) && (temp_3_17 != 0)) {
        temp_3_18 = m2c_sp + (var_21 * 0x10);
        var_21 += 1;
        M2C_FIELD(temp_3_18, s64 *, 0x408) = (s64) temp_3_17;
        var_17 = 1;
        M2C_FIELD(temp_3_18, s32 *, 0x400) = 0xC6;
    }
    temp_3_19 = M2C_FIELD(arg1, s32 *, 0xA24);
    if (temp_3_19 != M2C_FIELD(arg2, s32 *, 0xA24)) {
        M2C_FIELD(arg0, s32 *, 0xA24) = temp_3_19;
        temp_5_3 = m2c_sp + (var_21 * 0x10);
        var_21 += 1;
        var_17 = 1;
        M2C_FIELD(temp_5_3, s32 *, 0x400) = 0xD0;
        M2C_FIELD(temp_5_3, s64 *, 0x408) = (s64) M2C_FIELD(arg1, s32 *, 0xA24);
    }
    temp_3_20 = M2C_FIELD(arg1, s32 *, 0xA28);
    if (temp_3_20 != M2C_FIELD(arg2, s32 *, 0xA28)) {
        M2C_FIELD(arg0, s32 *, 0xA28) = temp_3_20;
        temp_5_4 = m2c_sp + (var_21 * 0x10);
        var_21 += 1;
        var_17 = 1;
        M2C_FIELD(temp_5_4, s32 *, 0x400) = 0xD2;
        M2C_FIELD(temp_5_4, s64 *, 0x408) = (s64) M2C_FIELD(arg1, s32 *, 0xA28);
    }
    if (var_20 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x910), m2c_sp, var_20);
        func_0016D048(arg0);
    }
    if (var_21 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x914), &sp400, var_21);
    }
    if (var_22 != 0) {
        func_00182668(arg0);
    }
    if (var_23 != 0) {
        func_001826C0(arg0);
    }
    return var_17;
}
