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
s32 func_0016EBA0(); /* extern */
s32 func_0016ED50(); /* extern */
s32 func_00171D30();                             /* extern */
s32 func_001720A8();                             /* extern */

s32 func_0016D130(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK sp4;
    s32 temp_19;
    s32 temp_9;
    s32 var_2;

    temp_19 = func_00171D30(arg1);
    temp_9 = func_001720A8(arg0);
    var_2 = 0;
    if (M2C_FIELD(arg4, s32 *, 0xA4) != 0) {
        var_2 = 0;
        if (M2C_FIELD(arg4, s32 *, 0x5F8) != 0) {
            if (M2C_FIELD(arg4, s32 *, 0xAC) == 0) {
                if (temp_19 != 0) {
                    if (func_0016EBA0(arg0, arg1, arg2, arg3, arg4, temp_9, m2c_sp, &sp4) != 0) {
                        return 1;
                    }
                    goto block_7;
                }
                var_2 = 1;
                if (func_0016ED50(arg0, arg1, arg2, arg3, arg4, temp_9) == 0) {
                    goto block_7;
                }
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return var_2;
            }
block_7:
            var_2 = 0;
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
