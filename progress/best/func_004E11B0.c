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

s32 func_004D8DC0();         /* extern */
extern s32 D_0057D658;
extern M2C_UNK D_007FBFC0;
extern s32 D_007FC188;

s32 func_004E11B0(s32 arg0, s32 *arg1) {
    s32 temp_2;
    s32 var_2;

    var_2 = 0x8000000A;
    if (D_0057D658 != -1) {
        if (arg0 != 0) {
            temp_2 = func_004D8DC0(&D_007FBFC0, -1, D_0057D658);
            var_2 = temp_2;
            if (temp_2 == 0) {
                if (arg1 != NULL) {
                    *arg1 = D_007FC188;
                }
                var_2 = temp_2;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_2;
        }
        do {
            var_2 = func_004D8DC0(&D_007FBFC0);
        } while (var_2 != 0);
        if (arg1 != NULL) {
            *arg1 = D_007FC188;
            return var_2;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
