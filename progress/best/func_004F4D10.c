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

M2C_UNK func_002A0890();          /* extern */
s32 func_002A4958(); /* extern */
s32 func_004F7AF8();                       /* extern */
s32 func_004F8300();              /* extern */
extern M2C_UNK D_0061C2D8;
extern M2C_UNK D_0061C300;
extern M2C_UNK D_00809EC0;
extern M2C_UNK func_004F5410;
extern M2C_UNK func_004F5570;
extern M2C_UNK func_004F5CC8;

s32 func_004F4D10(s32 arg0, s32 arg1) {
    M2C_UNK *var_5;
    s32 var_16;
    s32 var_2;

    M2C_FIELD(&D_00809EC0, s32 *, 0) = 1;
    M2C_FIELD(&D_00809EC0, M2C_UNK **, 4) = &func_004F5410;
    M2C_FIELD(&D_00809EC0, M2C_UNK **, 8) = &func_004F5CC8;
    M2C_FIELD(&D_00809EC0, M2C_UNK **, 0xC) = &func_004F5570;
    M2C_FIELD(&D_00809EC0, s32 *, 0x10) = func_002A4958(1, &func_004F5CC8, &func_004F5570, &D_00809EC0);
    M2C_FIELD(&D_00809EC0, s32 *, 0x14) = arg0;
    M2C_FIELD(&D_00809EC0, s32 *, 0x18) = func_002A4958(1);
    M2C_FIELD(&D_00809EC0, s32 *, 0x1C) = arg1;
    var_16 = func_004F7AF8(&D_00809EC0);
    if (var_16 < 0) {
        var_5 = &D_0061C2D8;
        goto block_4;
    }
    var_16 = func_004F8300(1, &D_0061C2D8);
    var_2 = 0;
    if (var_16 < 0) {
        var_5 = &D_0061C300;
block_4:
        func_002A0890(7, var_5);
        var_2 = var_16;
    }
    return var_2;
}
