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
M2C_UNK func_0013C5A0();                      /* extern */
s32 func_001BFC90();         /* extern */
M2C_UNK func_00394688();              /* extern */
s32 func_0053EE30();                                /* extern */
s32 func_0053F200();                          /* extern */

s32 func_001F77E8(void *arg0, s128 arg1) {
    s32 var_2;
    s32 var_2_2;
    void *temp_2;
    void *temp_2_2;

    var_2_2 = 1;
    if (M2C_FIELD(arg0, s16 *, 0x11E0) == -1) {
        var_2_2 = 1;
        if (func_0053EE30() == 0) {
            var_2_2 = 1;
            if (func_0053F200(arg0) == 0) {
                var_2_2 = 0;
            }
        }
    }
    var_2 = 0;
    if (var_2_2 == 0) {
        if (func_001BFC90(arg0, 0x300, m2c_sp) == 0) {
            return 0;
        }
        func_0013C5A0(arg0);
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xB4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB0), m2c_sp);
        func_00394688(arg0 + 0x330, m2c_sp);
        temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x158), 2);
        var_2 = 1;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
