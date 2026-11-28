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

s32 func_004A8BE0();       /* extern */

s32 func_004AACB8(void *arg0, u8 *arg1, u8 *arg2) {
    s32 var_7;
    u8 temp_5;
    void *temp_3;

    if (M2C_FIELD(arg0, u8 *, 0x68) & 1) {
        temp_5 = *arg1;
        if (temp_5 < 4U) {
            var_7 = 0;
            if ((u8) *arg2 >= 4U) {
                goto block_10;
            }
loop_6:
            temp_3 = *(s32 *)((var_7 * 4) + M2C_FIELD(arg0, s32 *, 0));
            var_7 += 1;
            if (M2C_FIELD(temp_3, u8 *, 0x27) != (temp_5 & 0xFF)) {
                if (var_7 < 2) {
                    goto loop_6;
                }
block_10:
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 0;
            }
            return func_004A8BE0();
        }
    }
    return 0;
}
