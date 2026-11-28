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

static void *saved_reg_gp;
M2C_UNK func_004D8BC0(); /* extern */
extern s32 D_0057D9C0;
extern M2C_UNK *D_0057D9D8;
extern M2C_UNK *D_0057D9DC;
extern s32 D_0057D9E0;
extern M2C_UNK *D_0057D9E4;
extern M2C_UNK *D_0057D9E8;
extern M2C_UNK *D_0057D9EC;
extern s32 D_0057D9F0;
extern s32 D_0057D9F4;
extern s32 D_0057D9F8;
extern M2C_UNK *D_007FDD80;
extern M2C_UNK D_007FDDC0;

M2C_UNK *func_004F1798(s32 arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    M2C_UNK *sp10;
    s64 spC8;
    s64 spD0;
    s64 spD8;
    s64 spE0;
    s64 spE8;
    s64 spF0;
    s64 spF8;
    M2C_UNK *var_20;
    M2C_UNK *var_2;
    M2C_UNK *var_6;
    M2C_UNK *var_8;
    M2C_UNK *var_9;
    M2C_UNK var_11;
    s32 temp_17;
    s32 var_10;
    s32 var_10_2;
    s32 var_18;
    s32 var_5;
    s32 var_5_2;
    s32 var_7;
    s64 *var_3;

    var_3 = &spD0;
    spC8 = arg1;
    spD0 = arg2;
    var_18 = 0;
    var_6 = &D_007FDD80 + 4;
    spD8 = arg3;
    var_5 = 5;
    spE0 = arg4;
    spE8 = arg5;
    spF0 = arg6;
    spF8 = arg7;
    M2C_FIELD(&D_007FDD80, M2C_UNK **, 0) = &D_007FDD80;
    temp_17 = M2C_FIELD(var_3, s32 *, -8);
    do {
        var_3 += 8;
        var_5 -= 1;
        *var_6 = M2C_FIELD(var_3, M2C_UNK **, -8);
        var_6 += 4;
    } while (var_5 >= 0);
    var_11 = 0;
    if (arg0 == 0) {
        var_11 = 1;
        var_18 = D_0057D9C0;
    }
    var_20 = NULL;
    if (temp_17 == 0x8160) {
        if (M2C_FIELD(&D_007FDD80, s32 *, 4) == 0) {
            var_20 = D_0057D9D8;
            D_0057D9D8 = M2C_FIELD(&D_007FDD80, M2C_UNK **, 8);
            D_0057D9E4 = M2C_FIELD(&D_007FDD80, M2C_UNK **, 0xC);
            D_0057D9F0 = saved_reg_gp;
        } else {
            var_20 = D_0057D9DC;
            D_0057D9DC = M2C_FIELD(&D_007FDD80, M2C_UNK **, 8);
            D_0057D9E8 = M2C_FIELD(&D_007FDD80, M2C_UNK **, 0xC);
            D_0057D9F4 = saved_reg_gp;
        }
    } else if (temp_17 == 0x8170) {
        var_20 = (M2C_UNK *) D_0057D9E0;
        D_0057D9E0 = M2C_FIELD(&D_007FDD80, s32 *, 4);
        D_0057D9EC = M2C_FIELD(&D_007FDD80, M2C_UNK **, 8);
        D_0057D9F8 = saved_reg_gp;
    }
    sp10 = NULL;
    switch (temp_17) {                              /* irregular */
    case 0x8130:
    case 0x81A0:
    case 0x81B0:
        if (var_18 != 0) {

        }
        var_7 = (s32) M2C_FIELD(&D_007FDD80, M2C_UNK **, 8);
        var_5_2 = temp_17 | M2C_FIELD(&D_007FDD80, s32 *, 4);
        var_8 = (M2C_UNK *)0x40;
        var_10 = 0x40;
block_42:
        func_004D8BC0(&D_007FDDC0, var_5_2, var_11, (M2C_UNK *) var_7, (s32) var_8, &D_007FDD80, var_10, var_18);
        var_2 = M2C_FIELD(&D_007FDD80, M2C_UNK **, 0);
        if (var_18 != 0) {
            var_2 = M2C_FIELD(&D_007FDD80, M2C_UNK **, 0);
        }
block_44:
        sp10 = var_2;
        break;
    case 0x8140:
        if (var_18 != 0) {

        }
        func_004D8BC0(&D_007FDDC0, M2C_FIELD(&D_007FDD80, s32 *, 4) | 0x8140, var_11, &D_007FDD80, 0x40, M2C_FIELD(&D_007FDD80, M2C_UNK **, 8), 0x40, var_18, M2C_FIELD(&D_007FDD80, M2C_UNK **, 8));
        if (var_18 != 0) {

        }
        break;
    case 0x81C0:
    case 0x81D0:
        M2C_FIELD(M2C_FIELD(&D_007FDD80, s32 *, 4), u16 *, 2) = (u16) M2C_FIELD(&D_007FDD80, M2C_UNK **, 8);
        if (temp_17 == 0x81D0) {
            M2C_FIELD(M2C_FIELD(&D_007FDD80, s32 *, 4), s32 *, 4) = (s32) M2C_FIELD(&D_007FDD80, s32 *, 0x14);
        }
        var_9 = M2C_FIELD(&D_007FDD80, M2C_UNK **, 0xC);
        var_10_2 = M2C_FIELD(&D_007FDD80, s32 *, 0x10);
        if (var_9 == NULL) {
            var_9 = &sp10;
            var_10_2 = 4;
        }
        if (var_18 != 0) {

        }
        func_004D8BC0(&D_007FDDC0, temp_17, var_11, (M2C_UNK *) M2C_FIELD(&D_007FDD80, s32 *, 4), (s32) (M2C_FIELD(&D_007FDD80, M2C_UNK **, 8) + 1) * 8, var_9, var_10_2, var_18, &D_007FDD80);
        if (var_18 != 0) {

        }
        if (M2C_FIELD(&D_007FDD80, M2C_UNK **, 0xC) != NULL) {
            var_2 = *M2C_FIELD(&D_007FDD80, M2C_UNK **, 0xC);
            goto block_44;
        }
        break;
    default:
        if ((u32) (temp_17 + 0xFFFF7000) < 0xF1U) {
            if (var_18 != 0) {

            }
            var_7 = M2C_FIELD(&D_007FDD80, s32 *, 4);
            var_8 = M2C_FIELD(&D_007FDD80, M2C_UNK **, 8);
            var_5_2 = temp_17;
        } else {
            if (var_18 != 0) {

            }
            var_7 = (s32) &D_007FDD80;
            var_5_2 = temp_17;
            var_8 = (M2C_UNK *)0x40;
        }
        var_10 = 0x10;
        goto block_42;
    }
    if ((temp_17 == 0x8160) || (temp_17 == 0x8170)) {
        sp10 = var_20;
    }
    return sp10;
}
