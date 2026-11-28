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

M2C_UNK func_00139320();                            /* extern */

void func_001392F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    s32 temp_3;
    s32 var_5;

    var_5 = arg1;
    *arg4 = 0;
    *arg5 = 0;
    *arg6 = 0;
    *arg7 = 0;
    if (arg2 == arg0) {
        *arg6 = 1;
        if (arg3 == var_5) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            *arg7 = 1;
            return;
        }
        if (arg3 < var_5) {
loop_12:
            var_5 = var_5 >> 1;
            temp_3 = *arg5 - 1;
            *arg5 = temp_3;
            if (arg3 != var_5) {
                if (var_5 >= arg3) {
                    if (temp_3 >= -1) {
                        goto loop_12;
                    }
                } else {
                    *arg5 = *arg5;
                }
            } else {
                *arg7 = 1;
            }
        }
    } else {
        func_00139320();
    }
}
