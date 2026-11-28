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

s32 func_001A9A90();                                /* extern */
M2C_UNK func_001AA108();                     /* extern */
M2C_UNK func_001AA230();                            /* extern */
s32 func_001AA438();                                /* extern */
s32 func_001AA580();                                /* extern */
M2C_UNK ovl_netgui_a_func_001AA138();               /* extern */
extern M2C_UNK func_0033AFA8;

s32 ovl_netgui_a_func_001AA500(s32 arg0, s32 arg1) {
    s32 var_2;

    func_001AA108(0xFE);
    if (M2C_FIELD(&func_0033AFA8, s32 *, 0x2DC) == 0) {
        func_001AA230();
    }
    if (func_001AA438() != 0) {
        ovl_netgui_a_func_001AA138();
        var_2 = 0xFFFEFFFC;
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_2;
    }
    if (func_001A9A90() != 0) {
        ovl_netgui_a_func_001AA138();
        var_2 = -0x10;
        return var_2;
    }
    return func_001AA580();
}
