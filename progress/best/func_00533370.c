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
s64 func_0028D308();                        /* extern */
s64 func_0028D360();                        /* extern */
s64 func_0028D3C8();                        /* extern */
s32 func_0028D8F0();                    /* extern */
s64 func_0028D940();                             /* extern */
s32 func_0028D9F8();                             /* extern */
s64 func_004E2970();                                /* extern */
s32 func_00533AE0(); /* extern */
extern M2C_UNK D_00622218;
extern M2C_UNK D_00622320;
extern s64 D_006223F0;
extern s64 D_006223F8;
extern s64 D_00622400;
extern s64 D_00622408;
extern s64 D_00622410;
extern s64 D_00622418;
extern s64 D_00622420;
extern s64 D_00622428;
extern s64 D_00622430;
extern s64 D_00622438;
extern s64 D_00622440;
extern s64 D_00622448;
extern s64 D_00622450;
extern s64 D_00622458;
extern s64 D_00622460;

s32 func_00533370(s64 arg0, void *arg1) {
    s32 temp_16;
    s32 temp_16_4;
    s32 temp_19;
    s32 temp_23;
    s32 var_16_3;
    s32 var_17_4;
    s32 var_22;
    s64 *var_18_2;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_17;
    s64 temp_17_2;
    s64 temp_21;
    s64 temp_2;
    s64 temp_2_10;
    s64 temp_2_11;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 temp_2_4;
    s64 temp_2_5;
    s64 temp_2_6;
    s64 temp_2_7;
    s64 temp_2_8;
    s64 temp_2_9;
    s64 temp_30;
    s64 var_16;
    s64 var_16_2;
    s64 var_17;
    s64 var_17_2;
    s64 var_17_3;
    s64 var_18;
    s64 var_19;
    s64 var_4;
    s64 var_4_2;
    s64 var_4_3;
    s64 var_5;
    s64 var_5_2;
    s64 var_5_3;

    temp_30 = arg0 >> 0x20;
    temp_16 = temp_30 & 0x7FFFFFFF;
    if (temp_16 <= 0x3FE921FB) {
        M2C_FIELD(arg1, s64 *, 0) = arg0;
        M2C_FIELD(arg1, s64 *, 8) = 0;
        return 0;
    }
    if (temp_16 <= 0x4002D97B) {
        if (temp_30 > 0) {
            var_17 = func_0028D360(D_006223F0);
            if (temp_16 != 0x3FF921FB) {
                var_16 = D_006223F8;
                var_4 = var_17;
                var_5 = var_16;
            } else {
                var_16 = D_00622408;
                var_17 = func_0028D360(var_17, D_00622400);
                var_5 = var_16;
                var_4 = var_17;
            }
            temp_2 = func_0028D360(var_4, var_5);
            M2C_FIELD(arg1, s64 *, 0) = temp_2;
            M2C_FIELD(arg1, s64 *, 8) = func_0028D360(func_0028D360(var_17, temp_2), var_16);
            return 1;
        }
        var_17_2 = func_0028D308(D_00622410);
        if (temp_16 != 0x3FF921FB) {
            var_16_2 = D_00622418;
            var_4_2 = var_17_2;
            var_5_2 = var_16_2;
        } else {
            var_16_2 = D_00622428;
            var_17_2 = func_0028D308(var_17_2, D_00622420);
            var_5_2 = var_16_2;
            var_4_2 = var_17_2;
        }
        temp_2_2 = func_0028D308(var_4_2, var_5_2);
        M2C_FIELD(arg1, s64 *, 0) = temp_2_2;
        M2C_FIELD(arg1, s64 *, 8) = func_0028D308(func_0028D360(var_17_2, temp_2_2), var_16_2);
        return -1;
    }
    if (temp_16 <= 0x413921FB) {
        temp_2_3 = func_004E2970();
        var_22 = func_0028D9F8(func_0028D308(func_0028D3C8(temp_2_3, D_00622430), 0xFF80 << 0x2E));
        temp_2_4 = func_0028D940(var_22);
        var_19 = func_0028D360(temp_2_3, func_0028D3C8(temp_2_4, D_00622438));
        var_18 = func_0028D3C8(temp_2_4, D_00622440);
        if ((var_22 >= 0x20) || (var_4_3 = var_19, (temp_16 == *(s32 *)(((var_22 - 1) * 4) + &D_00622320)))) {
            temp_2_5 = func_0028D360(var_19, var_18);
            temp_23 = temp_16 >> 0x14;
            M2C_FIELD(arg1, s64 *, 0) = temp_2_5;
            if ((temp_23 - (((u64) temp_2_5 >> 0x34) & 0x7FF)) >= 0x11) {
                temp_17 = var_19;
                temp_2_6 = func_0028D3C8(temp_2_4, D_00622448);
                var_19 = func_0028D360(temp_17, temp_2_6);
                temp_16_2 = func_0028D3C8(temp_2_4, D_00622450);
                var_18 = func_0028D360(temp_16_2, func_0028D360(func_0028D360(temp_17, var_19), temp_2_6));
                temp_2_7 = func_0028D360(var_19, var_18);
                M2C_FIELD(arg1, s64 *, 0) = temp_2_7;
                if ((temp_23 - (((u64) temp_2_7 >> 0x34) & 0x7FF)) >= 0x32) {
                    temp_17_2 = var_19;
                    temp_2_8 = func_0028D3C8(temp_2_4, D_00622458);
                    var_19 = func_0028D360(temp_17_2, temp_2_8);
                    temp_16_3 = func_0028D3C8(temp_2_4, D_00622460);
                    var_18 = func_0028D360(temp_16_3, func_0028D360(func_0028D360(temp_17_2, var_19), temp_2_8));
                    var_4_3 = var_19;
                    goto block_18;
                }
            }
        } else {
block_18:
            M2C_FIELD(arg1, s64 *, 0) = func_0028D360(var_4_3, var_18);
        }
        temp_21 = M2C_FIELD(arg1, s64 *, 0);
        temp_2_9 = func_0028D360(func_0028D360(var_19, temp_21), var_18);
        M2C_FIELD(arg1, s64 *, 8) = temp_2_9;
        if (temp_30 < 0) {
            M2C_FIELD(arg1, s64 *, 0) = func_0028D360(0, temp_21);
            var_5_3 = temp_2_9;
            goto block_31;
        }
        goto block_32;
    }
    if (temp_16 > 0x7FEFFFFF) {
        temp_2_10 = func_0028D360(arg0);
        M2C_FIELD(arg1, s64 *, 0) = temp_2_10;
        M2C_FIELD(arg1, s64 *, 8) = temp_2_10;
        return 0;
    }
    temp_19 = (temp_16 >> 0x14) - 0x416;
    var_17_3 = ((u64) (((s64) (arg0 << 0x20) >> 0x20) << 0x20) >> 0x20) | ((temp_16 - (temp_19 << 0x14)) << 0x20);
    var_18_2 = m2c_sp;
    var_16_3 = 1;
    do {
        var_16_3 -= 1;
        temp_2_11 = func_0028D940(func_0028D9F8(var_17_3));
        *var_18_2 = temp_2_11;
        var_18_2 += 8;
        var_17_3 = func_0028D3C8(func_0028D360(var_17_3, temp_2_11), 0x82E0 << 0x2F);
    } while (var_16_3 >= 0);
    var_17_4 = 3;
loop_28:
    temp_16_4 = var_17_4 - 1;
    if (func_0028D8F0(*(m2c_sp + (temp_16_4 * 8)), 0) == 0) {
        var_17_4 = temp_16_4;
        goto loop_28;
    }
    var_22 = func_00533AE0(m2c_sp, arg1, temp_19, var_17_4, 2, &D_00622218);
    if (temp_30 < 0) {
        var_5_3 = M2C_FIELD(arg1, s64 *, 8);
        M2C_FIELD(arg1, s64 *, 0) = func_0028D360(0, M2C_FIELD(arg1, s64 *, 0));
block_31:
        M2C_FIELD(arg1, s64 *, 8) = func_0028D360(0, var_5_3);
        return -var_22;
    }
block_32:
    return var_22;
}
