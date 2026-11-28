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

u32 func_0030FE80(void *arg0, s32 arg1) {
    u32 var_6;
    u8 temp_7;

    if (arg1 != 0) {
        temp_7 = M2C_FIELD(arg0, u8 *, 0);
        var_6 = 0;
        if (temp_7 != 0) {
loop_3:
            if (*(s32 *)((var_6 * 0x14) + M2C_FIELD(arg0, s32 *, 4)) != arg1) {
                var_6 += 1;
                if (var_6 >= temp_7) {
                    /* Duplicate return node #8. Try simplifying control flow for better match */
                    return -1U;
                }
                goto loop_3;
            }
            return var_6;
        }
    }
    return -1U;
}
