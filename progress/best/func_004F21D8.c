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
s32 func_00299840();                    /* extern */
s32 func_0029DFD0();               /* extern */
M2C_UNK func_004C7374();      /* extern */
s32 func_004F1B88(); /* extern */
s32 func_004F1C40();                       /* extern */
s32 func_004F4358();    /* extern */
s32 func_004F7C48(); /* extern */
s32 func_004F8628(); /* extern */
s32 func_004F8BE8(); /* extern */
extern s32 D_0057DA10;
extern s32 D_0057DA14;
extern s32 D_0057DA18;
extern s32 D_0057DA1C;
extern M2C_UNK D_0057DA20;
extern M2C_UNK D_0061B730;
extern M2C_UNK D_0061B750;
extern M2C_UNK D_0061B758;
extern M2C_UNK D_0061B768;
extern s32 D_007FEEC0;
extern M2C_UNK func_004F1D48;
extern M2C_UNK func_004F2168;
extern M2C_UNK func_004F46A8;

s32 func_004F21D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s8 sp10;
    s8 sp11;
    s32 sp14;
    s8 sp20;
    s8 sp21;
    s32 sp24;
    s32 sp30;
    M2C_UNK *var_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_2;
    s8 *var_16;

    sp30 = arg7;
    D_0057DA10 = 0;
    D_0057DA14 = 0;
    D_007FEEC0 = 0;
    if (M2C_FIELD(&D_0057DA20, s8 *, 0x204) != 0) {
        var_17 = &D_0057DA20;
        var_16 = &D_0057DA20 + 0x204;
loop_2:
        var_2 = func_004F1C40(var_17);
        var_16 += 0x214;
        if (var_2 >= 0) {
            var_17 += 0x214;
            if (*var_16 == 0) {
                goto block_4;
            }
            goto loop_2;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_2;
    }
block_4:
    temp_2 = func_00299840(0x10, arg0);
    D_0057DA1C = temp_2;
    if (temp_2 == 0) {
        return -1;
    }
    temp_2_2 = func_004F1B88(&func_004F2168, temp_2, arg0, arg1, 0, &D_0061B730);
    D_0057DA18 = temp_2_2;
    if (temp_2_2 < 0) {
        return -3;
    }
    var_2 = func_004F4358(arg2, arg3, arg4, arg5, arg6, sp30);
    if (var_2 >= 0) {
        if (func_004F8628(&D_0061B750, 2, &D_0061B758, &D_0061B768) < 0) {
            return -6;
        }
        func_004C7374(m2c_sp, 0, 0x10);
        func_004C7374(&sp10, 0, 0x10);
        func_004C7374(&sp20, 0, 0x10);
        sp21 = 2;
        sp11 = 2;
        sp20 = 0x10;
        sp10 = 0x10;
        sp14 = func_0029DFD0(0x7F000001, func_0029DFD0(0x7F000000, 0x10, 2));
        sp24 = func_0029DFD0(0xFF000000);
        if (func_004F8BE8(1, m2c_sp, &sp10, &sp20, 0x80B) < 0) {
            return -7;
        }
        temp_2_3 = func_004F7C48(func_004F1C40, &func_004F1D48, &func_004F46A8);
        var_2 = (temp_2_3 > -1) ? 0 : temp_2_3;
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
