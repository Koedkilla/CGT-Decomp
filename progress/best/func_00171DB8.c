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

s32 func_00171E08();                                /* extern */
s32 func_00317658();               /* extern */

s32 func_00171DB8(void) {
    s32 temp_4;
    u32 var_16;

    if (D_0055F9C0 != 0) {
        var_16 = 0;
        temp_4 = D_0055F9C0;
loop_2:
        if (func_00317658(temp_4, var_16 & 0xFF, 1) == 0) {
            var_16 += 1;
            if (var_16 >= 3U) {
                /* Duplicate return node #4. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_2;
        }
        return func_00171E08();
    }
    return 0;
}
