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
s32 func_00296B10();       /* extern */
s64 func_00297150();  /* extern */
M2C_UNK func_00298D68();                         /* extern */
M2C_UNK func_002A05D0();        /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_004C7374();    /* extern */
extern s32 D_0057E124;
extern M2C_UNK D_0061C9B8;
extern M2C_UNK D_0061CA00;

s64 func_004F8BE8(s8 arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    s32 spC;
    s32 sp14;
    M2C_UNK sp78;
    M2C_UNK *temp_4;
    M2C_UNK *temp_4_2;
    M2C_UNK *temp_4_3;
    M2C_UNK *var_17;
    s16 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s64 temp_16;

    var_17 = &sp78;
    temp_2 = func_00296B10(0x11, 3, 0);
    if (temp_2 < 0) {
        func_002A0890(7, &D_0061C9B8);
        return -1;
    }
    func_004C7374(m2c_sp, 0, 0x278);
    temp_2_2 = D_0057E124 + 1;
    D_0057E124 = temp_2_2;
    sp14 = temp_2_2;
    if (arg1 != NULL) {
        spC |= 1;
        if (*arg1 != 0) {
            var_16 = ((*arg1 - 1) | 7) + 1;
        } else {
            var_16 = 8;
        }
        temp_4 = var_17;
        var_17 += var_16;
        func_002A05D0(temp_4, arg1, var_16);
    }
    if (arg2 != NULL) {
        spC |= 2;
        if (*arg2 != 0) {
            var_16_2 = ((*arg2 - 1) | 7) + 1;
        } else {
            var_16_2 = 8;
        }
        temp_4_2 = var_17;
        var_17 += var_16_2;
        func_002A05D0(temp_4_2, arg2, var_16_2);
    }
    if (arg3 != NULL) {
        spC |= 4;
        if (*arg3 != 0) {
            var_16_3 = ((*arg3 - 1) | 7) + 1;
        } else {
            var_16_3 = 8;
        }
        temp_4_3 = var_17;
        var_17 += var_16_3;
        func_002A05D0(temp_4_3, arg3, var_16_3);
    }
    temp_16_2 = var_17 - m2c_sp;
    temp_16 = (s64) (func_00297150(temp_2, m2c_sp, temp_16_2, 0, temp_16_2) << 0x20) >> 0x20;
    if (temp_16 < 0) {
        func_002A0890(7, &D_0061CA00);
    }
    func_00298D68(temp_2);
    return temp_16;
}
