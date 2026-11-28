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

u32 func_0010FF40();              /* extern */

u32 func_0010FF08(void *arg0, s32 arg1) {
    u32 temp_6;
    u32 var_3;
    u8 *var_4;

    temp_6 = M2C_FIELD(arg0, u32 *, 0x68);
    var_3 = 0;
    if (temp_6 != 0) {
        var_4 = M2C_FIELD(arg0, s32 *, 0x78) + 0x18C;
loop_2:
        if (*var_4 & 0x20) {
            if (arg1 == 0) {
                return var_3;
            }
            return func_0010FF40();
        }
        var_3 += 1;
        var_4 += 0x198;
        if (var_3 >= temp_6) {
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return -1U;
        }
        goto loop_2;
    }
    return -1U;
}
