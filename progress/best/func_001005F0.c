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
s32 func_0011EE70();                          /* extern */

s32 func_001005F0(s8 *arg0, s32 *arg1, s32 arg2) {
    s8 *sp0;
    s32 *var_16;
    s32 var_2;
    s32 var_3;
    u32 var_17;

    var_17 = 0;
    sp0 = arg0;
    if (arg1 != NULL) {
        if (arg2 != 0) {
            if (*arg0 != 0) {
                var_16 = arg1;
loop_8:
                if (var_17 < (u32) (arg2 - 1)) {
                    var_17 += 1;
                    *var_16 = func_0011EE70(m2c_sp);
                    var_16 += 4;
                    if (*sp0 == 0) {
                        goto block_10;
                    }
                    goto loop_8;
                }
                var_3 = var_17 * 4;
                var_2 = -(s32) var_17;
            } else {
block_10:
                var_3 = var_17 * 4;
                var_2 = (s32) var_17;
            }
            *(var_3 + arg1) = 0;
            return var_2;
        }
        goto block_4;
    }
block_4:
    return -1;
}
