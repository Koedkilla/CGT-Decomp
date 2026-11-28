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
s32 func_00379EB0();         /* extern */
M2C_UNK func_004C6520();   /* extern */
extern M2C_UNK D_00600320;
extern M2C_UNK D_006003D8;
extern M2C_UNK D_00600E10;
extern M2C_UNK D_00600E20;

s32 func_002EA320(s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp8;
    M2C_UNK spC;
    M2C_UNK sp10;
    M2C_UNK sp14;
    s32 var_2;

    if ((func_00379EB0(arg1, &D_00600E10, 0) == 0) || (func_004C6520(arg1, &D_006003D8, m2c_sp), func_004C6520(arg1, &D_00600320, &sp4), func_004C6520(arg1, &D_006003D8, &sp8), func_004C6520(arg1, &D_006003D8, &spC), func_004C6520(arg1, &D_00600320, &sp10), func_004C6520(arg1, &D_006003D8, &sp14), var_2 = 1, (func_00379EB0(arg1, &D_00600E20, 0) == 0))) {
        var_2 = 0;
    }
    return var_2;
}
