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
M2C_UNK func_00513348(); /* extern */
s32 func_00513728();                       /* extern */
s32 func_00513848();                                /* extern */
s32 func_00513858();                             /* extern */
extern M2C_UNK D_00620A98;
extern M2C_UNK D_00620AA0;
extern M2C_UNK D_00620AA8;
extern M2C_UNK D_00620AB0;
extern M2C_UNK D_00620AB8;
extern M2C_UNK func_00513868;
extern M2C_UNK func_005138D0;

s32 func_00513220(s32 arg0) {
    M2C_UNK *var_4;
    s32 var_2;

    switch (arg0) {                                 /* irregular */
    case 0:
        var_4 = &D_00620A98;
block_10:
        if (func_00513728(var_4) == 0) {
            return 0;
        }
        func_00513348(m2c_sp, &func_005138D0, func_00513858(func_00513848()), 0, 0, &func_00513868, &func_005138D0);
        var_2 = 1;
        return var_2;
    case 1:
        var_4 = &D_00620AA0;
        goto block_10;
    case 2:
        var_4 = &D_00620AA8;
        goto block_10;
    case 3:
        var_4 = &D_00620AB0;
        goto block_10;
    default:
        var_2 = 0;
        if (arg0 == 4) {
            var_4 = &D_00620AB8;
            goto block_10;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_2;
    }
}
