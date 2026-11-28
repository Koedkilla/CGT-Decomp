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

M2C_UNK func_0018C460();                            /* extern */
s32 func_0018CEB8();                                /* extern */
M2C_UNK func_0018CF48();                            /* extern */
M2C_UNK func_0018CFB0();                            /* extern */

s32 func_0018CE48(s32 arg1) {
    s32 var_2;

    if (arg1 != 5) {
        if (arg1 < 6) {
            var_2 = 0;
            if (arg1 != 4) {

            } else {
                func_0018CFB0();
                goto block_10;
            }
        } else if (arg1 != 0x15) {
            var_2 = 0;
            if (arg1 == 0x1D) {
                func_0018CF48();
                goto block_10;
            }
        } else {
            func_0018C460();
block_10:
            var_2 = 1;
        }
        return var_2;
    }
    return func_0018CEB8();
}
