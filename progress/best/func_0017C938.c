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
s32 func_0016B5D0();                     /* extern */
M2C_UNK func_0016C7F8();            /* extern */
M2C_UNK func_0016D048();                      /* extern */
M2C_UNK func_0017CE18();                      /* extern */
M2C_UNK func_0017D4B0();                      /* extern */
extern M2C_UNK func_00332C90;

s32 func_0017C938(void *arg0, void *arg1, void *arg2) {
    M2C_UNK sp8;
    s32 *temp_4_2;
    s32 *temp_4_3;
    s32 *temp_4_4;
    s32 *temp_4_5;
    s32 *temp_4_6;
    s32 *temp_5;
    s32 *temp_6_2;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_10;
    s32 temp_3_11;
    s32 temp_3_12;
    s32 temp_3_13;
    s32 temp_3_14;
    s32 temp_3_15;
    s32 temp_3_16;
    s32 temp_3_17;
    s32 temp_3_18;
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
    s32 temp_4_7;
    s32 temp_6;
    s32 var_17;
    s32 var_20;
    s32 var_22;
    s32 var_23;
    s64 *temp_2_2;
    s64 *temp_2_4;
    s64 *temp_2_5;
    s64 *temp_2_6;
    s64 *temp_2_7;
    s64 *temp_2_8;
    s64 *temp_2_9;
    s64 *temp_4;
    void *var_21;

    var_23 = 0;
    var_22 = 0;
    var_20 = 0;
    var_17 = M2C_FIELD(&func_00332C90, s32 (**)(), 0x150)();
    if (M2C_FIELD(arg1, s64 *, 0x5A0) != M2C_FIELD(arg2, s64 *, 0x5A0)) {
        var_23 = 1;
        var_17 = 1;
    }
    if ((M2C_FIELD(arg1, s32 *, 0x5AC) != M2C_FIELD(arg2, s32 *, 0x5AC)) || (var_21 = arg1 + 0x5C0, (M2C_FIELD(arg1, s32 *, 0x5B0) != M2C_FIELD(arg2, s32 *, 0x5B0)))) {
        var_23 += 1;
        var_17 = 1;
        var_21 = arg1 + 0x5C0;
    }
    if (func_0016B5D0((s64) var_21, arg2 + 0x5C0) == 0) {
        temp_3 = 0 * 0x10;
        *(&sp8 + temp_3) = (s64) var_21;
        *(m2c_sp + temp_3) = 0x12;
        var_20 = 1;
        var_17 = 1;
    }
    temp_3_2 = M2C_FIELD(arg1, s32 *, 0xD00);
    temp_2 = var_20 * 0x10;
    if (temp_3_2 != M2C_FIELD(arg2, s32 *, 0xD00)) {
        M2C_FIELD(arg0, s32 *, 0xD00) = temp_3_2;
        temp_5 = m2c_sp + temp_2;
        temp_6 = M2C_FIELD(arg1, s32 *, 0xD00);
        temp_2_2 = &sp8 + temp_2;
        var_20 += 1;
        *temp_2_2 = (s64) temp_3_2;
        var_17 = 1;
        *temp_5 = 0x48;
        if (temp_6 != M2C_FIELD(arg2, s32 *, 0xD00)) {
            temp_2_3 = var_20 * 0x10;
            M2C_FIELD(arg0, s32 *, 0xD00) = temp_6;
            temp_4 = &sp8 + temp_2_3;
            var_20 += 1;
            *(m2c_sp + temp_2_3) = 0x48;
            *temp_4 = (s64) temp_6;
        }
    }
    temp_3_3 = M2C_FIELD(arg1, s32 *, 0xCE0);
    if (temp_3_3 != M2C_FIELD(arg2, s32 *, 0xCE0)) {
        M2C_FIELD(arg0, s32 *, 0xCE0) = temp_3_3;
        temp_3_4 = var_20 * 0x10;
        var_17 = 1;
        temp_4_2 = m2c_sp + temp_3_4;
        temp_2_4 = &sp8 + temp_3_4;
        var_20 += 1;
        *temp_2_4 = (s64) M2C_FIELD(arg0, s32 *, 0xCE0);
        *temp_4_2 = 0x3C;
    }
    temp_3_5 = M2C_FIELD(arg1, s32 *, 0xCE4);
    if (temp_3_5 != M2C_FIELD(arg2, s32 *, 0xCE4)) {
        M2C_FIELD(arg0, s32 *, 0xCE4) = temp_3_5;
        temp_3_6 = var_20 * 0x10;
        var_17 = 1;
        temp_4_3 = m2c_sp + temp_3_6;
        temp_2_5 = &sp8 + temp_3_6;
        var_20 += 1;
        *temp_2_5 = (s64) M2C_FIELD(arg0, s32 *, 0xCE4);
        *temp_4_3 = 0x3E;
    }
    temp_3_7 = M2C_FIELD(arg1, s32 *, 0xCE8);
    if (temp_3_7 != M2C_FIELD(arg2, s32 *, 0xCE8)) {
        M2C_FIELD(arg0, s32 *, 0xCE8) = temp_3_7;
        temp_3_8 = var_20 * 0x10;
        var_17 = 1;
        temp_4_4 = m2c_sp + temp_3_8;
        temp_2_6 = &sp8 + temp_3_8;
        var_20 += 1;
        *temp_2_6 = (s64) M2C_FIELD(arg0, s32 *, 0xCE8);
        *temp_4_4 = 0x40;
    }
    temp_3_9 = M2C_FIELD(arg1, s32 *, 0xCEC);
    if (temp_3_9 != M2C_FIELD(arg2, s32 *, 0xCEC)) {
        M2C_FIELD(arg0, s32 *, 0xCEC) = temp_3_9;
        temp_3_10 = var_20 * 0x10;
        var_17 = 1;
        temp_4_5 = m2c_sp + temp_3_10;
        temp_2_7 = &sp8 + temp_3_10;
        var_20 += 1;
        *temp_2_7 = (s64) M2C_FIELD(arg0, s32 *, 0xCEC);
        *temp_4_5 = 0x42;
    }
    if (func_0016B5D0((s64) (arg1 + 0xCD0), arg2 + 0xCD0) == 0) {
        temp_3_11 = var_20 * 0x10;
        temp_6_2 = m2c_sp + temp_3_11;
        M2C_FIELD(arg0, s64 *, 0xCD0) = (s64) M2C_FIELD(arg1, s64 *, 0xCD0);
        temp_2_8 = &sp8 + temp_3_11;
        var_20 += 1;
        *temp_6_2 = 0x39;
        var_17 = 1;
        *temp_2_8 = (s64) (arg0 + 0xCD0);
        M2C_FIELD(arg0, s64 *, 0xCD8) = (s64) M2C_FIELD(arg1, s64 *, 0xCD8);
    }
    temp_3_12 = M2C_FIELD(arg1, s32 *, 0xD04);
    if (temp_3_12 != M2C_FIELD(arg2, s32 *, 0xD04)) {
        M2C_FIELD(arg0, s32 *, 0xD04) = temp_3_12;
        temp_3_13 = var_20 * 0x10;
        var_17 = 1;
        temp_4_6 = m2c_sp + temp_3_13;
        temp_2_9 = &sp8 + temp_3_13;
        var_20 += 1;
        *temp_2_9 = (s64) M2C_FIELD(arg0, s32 *, 0xD04);
        *temp_4_6 = 0x49;
    }
    temp_3_14 = M2C_FIELD(arg1, s32 *, 0xD30);
    if (temp_3_14 != M2C_FIELD(arg2, s32 *, 0xD30)) {
        M2C_FIELD(arg0, s32 *, 0xD30) = temp_3_14;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_22 = 1;
        var_17 = 1;
    }
    temp_3_15 = M2C_FIELD(arg1, s32 *, 0xD20);
    if (temp_3_15 != M2C_FIELD(arg2, s32 *, 0xD20)) {
        M2C_FIELD(arg0, s32 *, 0xD20) = temp_3_15;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_22 += 1;
        var_17 = 1;
    }
    temp_3_16 = M2C_FIELD(arg1, s32 *, 0xD24);
    if (temp_3_16 != M2C_FIELD(arg2, s32 *, 0xD24)) {
        M2C_FIELD(arg0, s32 *, 0xD24) = temp_3_16;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_22 += 1;
        var_17 = 1;
    }
    temp_3_17 = M2C_FIELD(arg1, s32 *, 0xD2C);
    if (temp_3_17 != M2C_FIELD(arg2, s32 *, 0xD2C)) {
        M2C_FIELD(arg0, s32 *, 0xD2C) = temp_3_17;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_22 += 1;
        var_17 = 1;
    }
    temp_3_18 = M2C_FIELD(arg1, s32 *, 0xD28);
    if (temp_3_18 != M2C_FIELD(arg2, s32 *, 0xD28)) {
        M2C_FIELD(arg0, s32 *, 0xD28) = temp_3_18;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_17 = 1;
    }
    temp_3_19 = M2C_FIELD(arg1, s32 *, 0xD3C);
    if (temp_3_19 != M2C_FIELD(arg2, s32 *, 0xD3C)) {
        M2C_FIELD(arg0, s32 *, 0xD3C) = temp_3_19;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_17 = 1;
    }
    temp_3_20 = M2C_FIELD(arg1, s32 *, 0xD34);
    if (temp_3_20 != M2C_FIELD(arg2, s32 *, 0xD34)) {
        M2C_FIELD(arg0, s32 *, 0xD34) = temp_3_20;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_17 = 1;
    }
    temp_4_7 = M2C_FIELD(arg1, s32 *, 0xD08);
    if (temp_4_7 != M2C_FIELD(arg2, s32 *, 0xD08)) {
        M2C_FIELD(arg0, s32 *, 0xD08) = temp_4_7;
        var_17 = 1;
    }
    if (var_20 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x910), m2c_sp, var_20);
        func_0016D048(arg0);
    }
    if (var_22 != 0) {
        func_0017CE18(arg0);
    }
    if (var_23 != 0) {
        func_0017D4B0(arg0);
    }
    return var_17;
}
