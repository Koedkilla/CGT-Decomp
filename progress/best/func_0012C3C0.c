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

s32 func_0012C3C0(void *arg0, void *arg1, s32 arg2) {
    u32 temp_3;
    u32 temp_5;

    if (arg1 != NULL) {
        temp_3 = M2C_FIELD(arg1, u32 *, 0x884);
        temp_5 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_3 < temp_5) {
            if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (((temp_3 * temp_5) + arg2) << 6)), s32 *, 4) != 0) {
                return *(s32 *)((arg2 * 4) + M2C_FIELD(arg0, s32 *, 4));
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}
