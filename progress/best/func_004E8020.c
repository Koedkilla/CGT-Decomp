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

M2C_UNK func_004EC230();        /* extern */
s32 func_004ED458();                       /* extern */
extern M2C_UNK D_0061B238;
extern M2C_UNK D_0061B258;

s32 func_004E8020(M2C_UNK *arg0) {
    s32 temp_2;
    void *var_17;

    if ((M2C_FIELD(arg0, s32 *, 0x184) == 3) && (M2C_FIELD(arg0, s32 *, 0x130) != 0)) {
        func_004EC230(&D_0061B238);
        M2C_FIELD(arg0, s32 *, 0x130) = 0;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x184)) {        /* irregular */
    case 3:
        var_17 = M2C_FIELD(arg0, void **, 0x1D0);
        break;
    case 1:
        var_17 = M2C_FIELD(arg0, void **, 0x1E0);
        break;
    case 2:
        var_17 = M2C_FIELD(arg0, void **, 0x1F0);
        break;
    default:
        var_17 = M2C_FIELD(arg0, void **, 0x1D0);
        func_004EC230(arg0, &D_0061B258);
        break;
    }
    temp_2 = func_004ED458(arg0);
    if (temp_2 != 0) {
        M2C_FIELD(var_17, s32 *, 0x28) = 1;
    }
    return temp_2;
}
