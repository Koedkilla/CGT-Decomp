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
s32 func_00297728(); /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50();                        /* extern */

s32 func_00297648(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 sp20;
    s32 sp24;
    s32 sp30;
    s32 temp_2;
    s32 var_2;

    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
        if (arg5 == NULL) {

        }
        sp20 = arg1;
        sp24 = arg2;
        var_2 = sp30;
        if (func_002C6B50(temp_2, func_00297728(temp_2, arg0, m2c_sp, arg5, &sp30, arg4, &sp20, 1, 0, arg3)) < 0) {
            var_2 = -1;
        }
    }
    return var_2;
}
