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

s32 func_00437668();            /* extern */
s32 func_00437C00();               /* extern */
M2C_UNK func_004381C0(); /* extern */
s32 func_004CA018();                             /* extern */
s32 func_004CC480();            /* extern */
extern M2C_UNK D_0060FE10;
extern M2C_UNK D_0060FEF8;
extern M2C_UNK D_0060FF10;
extern M2C_UNK D_0060FF18;
extern M2C_UNK D_0060FF20;
extern M2C_UNK D_0060FF28;
extern M2C_UNK D_0060FF30;

void func_00437E20(M2C_UNK *arg0) {
    M2C_UNK *var_2;
    s32 temp_16;
    s32 temp_17;
    s32 temp_19;
    s32 temp_20;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;

    temp_20 = func_004CA018(func_00437668(&D_0060FF10));
    temp_17 = func_004CA018(func_00437668(arg0, &D_0060FEF8));
    temp_16 = func_004CA018(func_00437668(arg0, &D_0060FF18));
    temp_19 = func_004CA018(func_00437668(arg0, &D_0060FF20));
    temp_2 = func_00437C00(1, temp_17, temp_16);
    if (temp_2 != -1) {
        var_16 = func_004CA018(func_00437668(arg0, &D_0060FF28));
        temp_2_2 = func_004CC480(arg0, &D_0060FF30);
        if (temp_2_2 != 0) {
            var_2 = temp_2_2 + 6;
        } else {
            var_16 = 0;
            var_2 = &D_0060FE10;
        }
        func_004381C0(temp_2, temp_20, temp_19, var_2, var_16);
    }
}
