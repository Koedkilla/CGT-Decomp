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
s32 func_001BAB90();                            /* extern */
s32 func_001BC440();                            /* extern */
M2C_UNK func_004C5F08();        /* extern */
u32 func_004C6470();                                /* extern */
s32 func_004C755C();         /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_005F3C00;
extern M2C_UNK D_005F3C18;
extern M2C_UNK D_005F3C58;
extern M2C_UNK D_0062D0A8;
extern M2C_UNK D_0062D0AC;

s32 func_001B9620(s32 arg0) {
    s8 sp30;
    f32 sp60;
    f32 sp64;
    M2C_UNK *var_4_2;
    s32 *var_3_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_18;
    s32 var_2;
    s32 var_6;
    s32 var_6_2;
    s8 *var_5;
    u32 temp_20;
    u32 var_17;
    u32 var_17_2;
    u32 var_3;
    u32 var_4;

    var_18 = arg0;
    var_17 = 0;
    temp_20 = func_004C6470();
    var_6 = 0 * 0xF0;
loop_1:
    var_3 = 0;
    var_2 = 0 * 8;
    do {
        var_4 = 0;
        var_3_2 = var_2 + var_6 + &D_0062D0A8;
loop_3:
        *var_3_2 = 0;
        var_4 += 1;
        var_3_2 += 4;
        if (var_4 < 2U) {
            goto loop_3;
        }
        var_3 += 1;
        var_2 = var_3 * 8;
    } while (var_3 < 0x1EU);
    var_17 += 1;
    if (var_17 < 0xAU) {
        var_6 = var_17 * 0xF0;
        goto loop_1;
    }
    var_17_2 = 0;
    if (temp_20 != 0) {
loop_10:
        sp30 = 0;
        func_004C90E0(var_18, &D_005F3C00, m2c_sp, &sp30, &sp60, &sp64, 0);
        temp_2 = func_001BAB90(m2c_sp);
        var_6_2 = 0xA;
        if (temp_2 == 0xA) {
            var_5 = m2c_sp;
            var_4_2 = &D_005F3C18;
            goto block_14;
        }
        temp_2_2 = func_001BC440(&sp30);
        var_6_2 = temp_2 * 0xF0;
        if (temp_2_2 == 0x1E) {
            var_4_2 = &D_005F3C58;
            var_5 = &sp30;
block_14:
            func_004C5F08(var_4_2, var_5, var_6_2);
            return 0;
        }
        var_17_2 += 1;
        temp_2_3 = (temp_2_2 * 8) + var_6_2;
        *(temp_2_3 + &D_0062D0A8) = sp60;
        *(temp_2_3 + &D_0062D0AC) = sp64;
        var_18 = func_004C755C(var_18, 0xA, &D_0062D0AC) + 1;
        if (var_17_2 >= temp_20) {
            goto block_16;
        }
        goto loop_10;
    }
block_16:
    return 1;
}
