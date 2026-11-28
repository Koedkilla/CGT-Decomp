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
s64 func_0028D360();                        /* extern */
s64 func_0028D3C8();                        /* extern */
s32 func_0028D8F0();                        /* extern */
s64 func_0028D940();                             /* extern */
f32 func_0028DB60();                             /* extern */
s64 func_0028DE50();                        /* extern */
s64 func_00530F40();                             /* extern */
s64 func_005311D0();                        /* extern */
extern s64 D_00621AA0;
extern s64 D_00621AA8;
extern s64 D_00621AB0;
extern s64 D_00621AB8;
extern s64 D_00621AC0;
extern s64 D_00621AC8;
extern s64 D_00621AD0;
extern s64 D_00621AD8;
extern s64 D_00621AE0;
extern s64 D_00621AE8;
extern s64 D_00621AF0;
extern s64 D_00621AF8;
extern s64 D_00621B00;
extern s64 D_00621B08;
extern s64 D_00621B10;
extern s64 D_00621B18;
extern s64 D_00621B20;
extern s64 D_00621B28;
extern s64 D_00621B30;
extern s64 D_00621B38;
extern s64 D_00621B40;
extern s64 D_00621B48;
extern s64 D_00621B50;
extern s64 D_00621B58;
extern s64 D_00621B60;

f32 func_00527DD8(void *arg0, f32 *arg1, s32 arg2, f32 fparg0) {
    f32 *temp_21;
    f32 *var_2;
    f32 *var_2_2;
    f32 *var_2_3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f28;
    f32 temp_f2;
    f32 var_f20;
    f32 var_f20_2;
    f32 var_f21;
    f32 var_f21_2;
    f32 var_f22;
    f32 var_f22_2;
    f32 var_f23;
    f32 var_f26;
    f32 var_f27;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_7;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s64 temp_16;
    s64 temp_16_10;
    s64 temp_16_11;
    s64 temp_16_12;
    s64 temp_16_13;
    s64 temp_16_14;
    s64 temp_16_15;
    s64 temp_16_16;
    s64 temp_16_17;
    s64 temp_16_18;
    s64 temp_16_19;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_16_4;
    s64 temp_16_5;
    s64 temp_16_6;
    s64 temp_16_7;
    s64 temp_16_8;
    s64 temp_16_9;
    s64 temp_17;
    s64 temp_17_2;
    s64 temp_17_3;
    s64 temp_17_4;
    s64 temp_17_5;
    s64 temp_17_6;
    s64 temp_17_7;
    s64 temp_17_8;
    s64 temp_17_9;
    s64 temp_18;
    s64 temp_18_2;
    s64 temp_18_3;
    s64 temp_18_4;
    s64 temp_18_5;
    s64 temp_19;
    s64 temp_2;
    s64 temp_2_2;
    s64 var_16;
    s64 var_2_4;
    void *var_2_5;

    temp_7 = arg2 >> 1;
    var_f26 = 0.0f;
    var_f27 = 0.0f;
    var_f21 = 0.0f;
    var_f22_2 = 7.0f;
    if (temp_7 > 0) {
        var_2 = arg1;
        var_3 = temp_7;
        do {
            temp_f0 = *var_2;
            var_2 += 4;
            var_3 -= 1;
            var_f26 += temp_f0 * temp_f0;
        } while (var_3 != 0);
    }
    if (temp_7 < arg2) {
        var_3_2 = arg2 - temp_7;
        var_2_2 = (temp_7 * 4) + arg1;
        do {
            temp_f0_2 = *var_2_2;
            var_2_2 += 4;
            var_3_2 -= 1;
            var_f27 += temp_f0_2 * temp_f0_2;
        } while (var_3_2 != 0);
    }
    temp_f25 = var_f26 + var_f27;
    temp_21 = arg0 + 0xC;
    var_2_3 = temp_21;
    temp_f28 = func_0028DB60(func_00530F40(func_0028DE50(temp_7, temp_f25 + 6000.0f)));
    var_3_3 = 4;
    do {
        temp_f0_3 = *var_2_3;
        var_2_3 += 4;
        var_3_3 -= 1;
        temp_f0_4 = temp_f28 - temp_f0_3;
        var_f21 += temp_f0_4 * temp_f0_4;
    } while (var_3_3 >= 0);
    var_f21_2 = var_f21 * 0.0066666664f;
    if (var_f21_2 > 1.0f) {
        var_f21_2 = 1.0f;
    }
    temp_2 = func_0028D360(func_0028DE50(M2C_BITWISE(s32, fparg0)), D_00621AA0);
    var_16 = temp_2;
    temp_17 = func_0028D3C8(temp_2, 0x8010 << 0x2F);
    if (func_0028D8F0(var_16, 0) < 0) {
        var_16 = func_0028D360(0, var_16);
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0);
    temp_f24 = func_0028DB60(func_0028D3C8(temp_17, var_16));
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) / M2C_FIELD(arg0, f32 *, 0x38));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (((1.0f - temp_f2) * M2C_FIELD(arg0, f32 *, 4)) + (temp_f2 * temp_f25));
    temp_f23 = func_0028DB60(func_005311D0(func_0028DE50(M2C_BITWISE(s32, temp_f25)), D_00621AA8));
    if ((func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x38))), D_00621AB0) < 0) && (temp_f25 > 6000.0f)) {
        M2C_FIELD(arg0, f32 *, 0x34) = func_0028DB60(func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, temp_f23)), D_00621AB8));
    }
    if (((func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, temp_f24)), D_00621AC0) >= 0) || (func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, var_f21_2)), D_00621AC8) >= 0) || (temp_16 = func_0028DE50(M2C_BITWISE(s32, temp_f23)), (func_0028D8F0(temp_16, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x30))), D_00621AD0)) >= 0))) && ((func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, temp_f24)), D_00621AD8) >= 0) || (func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, var_f21_2)), D_00621AE0) >= 0) || (temp_16_2 = func_0028DE50(M2C_BITWISE(s32, temp_f23)), (func_0028D8F0(temp_16_2, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x30))), 0xFFE0 << 0x2E)) >= 0))) && ((func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, temp_f24)), D_00621AE8) >= 0) || (func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, var_f21_2)), D_00621AF0) >= 0) || (temp_16_3 = func_0028DE50(M2C_BITWISE(s32, temp_f23)), (func_0028D8F0(temp_16_3, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x30))), D_00621AF8)) >= 0)))) {
        if (!(temp_f24 < 0.0f)) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        } else if (func_0028D8F0(func_0028DE50(M2C_BITWISE(s32, var_f21_2)), D_00621B00) >= 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        } else {
            goto block_30;
        }
    } else {
block_30:
        var_f20 = M2C_FIELD(arg0, f32 *, 0x30) * 3.0f;
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
        if (!(var_f20 < temp_f23)) {
            var_f20 = temp_f23;
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) >= 4) {
            temp_16_4 = D_00621B08;
            temp_18 = D_00621B10;
            temp_17_2 = func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x34))), temp_16_4);
            M2C_FIELD(arg0, f32 *, 0x34) = func_0028DB60(func_0028D308(temp_17_2, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, var_f20)), temp_18)));
            M2C_FIELD(arg0, f32 *, 0x38) = func_0028DB60(func_0028D308(func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x38))), temp_16_4), temp_18));
        }
    }
    if ((temp_f23 < M2C_FIELD(arg0, f32 *, 0x30)) && (temp_f25 > 6000.0f)) {
        temp_16_5 = D_00621B18;
        temp_18_2 = D_00621B20;
        temp_17_3 = func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x34))), temp_16_5);
        M2C_FIELD(arg0, f32 *, 0x34) = func_0028DB60(func_0028D308(temp_17_3, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, temp_f23)), temp_18_2)));
        M2C_FIELD(arg0, f32 *, 0x38) = func_0028DB60(func_0028D308(func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x38))), temp_16_5), temp_18_2));
    }
    if (!(temp_f25 < 30000.0f)) {
        temp_f21 = temp_f25 + 1.0f;
        var_f23 = func_0028DB60(func_00530F40(func_0028DE50(M2C_BITWISE(s32, (temp_f21 / (M2C_FIELD(arg0, f32 *, 8) + 1.0f))))));
        var_f20_2 = func_0028DB60(func_00530F40(func_0028DE50(M2C_BITWISE(s32, (temp_f21 / (M2C_FIELD(arg0, f32 *, 4) + 1.0f))))));
        if (var_f20_2 < -5.0f) {
            var_f20_2 = -5.0f;
        }
        if (var_f20_2 > 2.0f) {
            var_f20_2 = 2.0f;
        }
        if (var_f20_2 > 0.0f) {
            var_f22_2 = func_0028DB60(func_0028D308(0x8038 << 0x2F, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, var_f20_2)), D_00621B30)));
        }
        if (var_f20_2 < 0.0f) {
            temp_16_6 = func_0028DE50(M2C_BITWISE(s32, var_f22_2));
            var_f22_2 = func_0028DB60(func_0028D308(temp_16_6, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, var_f20_2)), 0xFF80 << 0x2E)));
        }
        if (var_f23 > 0.0f) {
            if (var_f23 > 5.0f) {
                var_f23 = 5.0f;
            }
            temp_16_7 = func_0028DE50(M2C_BITWISE(s32, var_f22_2));
            var_f22_2 = func_0028DB60(func_0028D308(temp_16_7, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, var_f23)), 0xFF80 << 0x2E)));
        }
        temp_16_8 = func_0028DE50(M2C_BITWISE(s32, var_f27));
        if (func_0028D8F0(temp_16_8, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, var_f26)), D_00621B38)) > 0) {
            var_2_4 = func_0028D308(func_0028DE50(M2C_BITWISE(s32, var_f22_2)), 0xFF80 << 0x2E);
            goto block_60;
        }
    } else {
        temp_16_9 = D_00621B28;
        var_f22_2 = func_0028DB60(func_0028D360(0x8038 << 0x2F, temp_16_9));
        if (temp_f25 < 10000.0f) {
            var_f22_2 = func_0028DB60(func_0028D360(func_0028DE50(M2C_BITWISE(s32, var_f22_2)), temp_16_9));
        }
        if (temp_f25 < 3000.0f) {
            var_2_4 = func_0028D360(func_0028DE50(M2C_BITWISE(s32, var_f22_2)), temp_16_9);
block_60:
            var_f22_2 = func_0028DB60(var_2_4);
        }
    }
    temp_17_4 = D_00621B40;
    M2C_FIELD(arg0, f32 *, 8) = temp_f25;
    temp_16_10 = func_0028D3C8(func_0028DE50(M2C_FIELD(arg0, s32 *, 0x28)), D_00621B48);
    temp_2_2 = func_0028DE50(M2C_BITWISE(s32, fparg0));
    temp_f0_5 = func_0028DB60(func_0028D308(temp_16_10, func_0028D3C8(temp_2_2, temp_17_4)));
    M2C_FIELD(arg0, s32 *, 0x28) = M2C_BITWISE(s32, temp_f0_5);
    temp_19 = func_0028DE50(M2C_BITWISE(s32, var_f22_2));
    temp_16_11 = func_0028D360(temp_2_2, temp_17_4);
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x2C);
    var_f22 = func_0028DB60(func_0028D308(temp_19, func_0028D3C8(func_0028D308(temp_16_11, func_0028D360(func_0028DE50(M2C_BITWISE(s32, temp_f0_5)), temp_17_4)), D_00621B50)));
    if (var_f22 < temp_f20) {
        temp_16_12 = 0xFF80 << 0x2E;
        temp_17_5 = func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, var_f22)), temp_16_12);
        var_f22 = func_0028DB60(func_0028D308(temp_17_5, func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, temp_f20)), temp_16_12)));
    }
    if (var_f22 < 4.0f) {
        var_f22 = 4.0f;
    }
    if (var_f22 > 10.0f) {
        var_f22 = 10.0f;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_4 >= 3) {
        var_f22 = 4.0f;
    }
    if (temp_4 != 0) {
        temp_16_13 = 0x8010 << 0x2F;
        temp_18_3 = func_00530F40(func_0028D308(func_0028D940(temp_4), temp_16_13));
        temp_17_6 = func_00530F40(temp_16_13);
        temp_16_14 = func_0028DE50(M2C_BITWISE(s32, var_f22));
        var_f22 = func_0028DB60(func_0028D360(temp_16_14, func_0028D360(temp_18_3, temp_17_6)));
    }
    if (var_f22 < 0.0f) {
        var_f22 = 0.0f;
    }
    if (temp_f25 < 60000.0f) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_4_2 >= 3) {
            temp_16_15 = 0x8010 << 0x2F;
            temp_17_7 = func_00530F40(func_0028D308(func_0028D940(temp_4_2), temp_16_15));
            temp_16_16 = func_00530F40(temp_16_15);
            temp_18_4 = func_0028DE50(M2C_BITWISE(s32, var_f22));
            var_f22 = func_0028DB60(func_0028D360(temp_18_4, func_0028D3C8(func_0028D360(temp_17_7, temp_16_16), 0xFF80 << 0x2E)));
        }
        if (temp_f25 < 10000.0f) {
            temp_4_3 = M2C_FIELD(arg0, s32 *, 0x3C);
            if (temp_4_3 >= 3) {
                temp_16_17 = 0x8010 << 0x2F;
                temp_17_8 = func_00530F40(func_0028D308(func_0028D940(temp_4_3), temp_16_17));
                temp_16_18 = func_00530F40(temp_16_17);
                temp_18_5 = func_0028DE50(M2C_BITWISE(s32, var_f22));
                var_f22 = func_0028DB60(func_0028D360(temp_18_5, func_0028D3C8(func_0028D360(temp_17_8, temp_16_18), 0xFF80 << 0x2E)));
            }
        }
        if (var_f22 < 0.0f) {
            var_f22 = 0.0f;
        }
        temp_16_19 = func_00530F40(func_0028D3C8(func_0028DE50(M2C_BITWISE(s32, temp_f25)), D_00621B58));
        temp_17_9 = func_0028DE50(M2C_BITWISE(s32, var_f22));
        var_f22 = func_0028DB60(func_0028D308(temp_17_9, func_0028D3C8(temp_16_19, D_00621B60)));
    }
    if (var_f22 < -1.0f) {
        var_f22 = -1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x24) = fparg0;
    var_2_5 = temp_21 + 0x10;
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f22;
    var_3_4 = 4;
    do {
        var_3_4 -= 1;
        M2C_FIELD(var_2_5, f32 *, 0) = (f32) M2C_FIELD(var_2_5, f32 *, -4);
        var_2_5 -= 4;
    } while (var_3_4 > 0);
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f28;
    return var_f22;
}
