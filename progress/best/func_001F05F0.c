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

s32 func_00242D28();             /* extern */

s32 func_001F05F0(void *arg0, s32 arg1) {
    s32 var_18;
    s32 var_6;
    u32 var_17;
    void **var_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *var_5;

    if (arg1 == 1) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), arg0);
        if (temp_2 != NULL) {
            temp_5 = M2C_FIELD(temp_2, void **, 0x20);
            var_6 = 0;
            if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
                var_6 = ((M2C_FIELD(temp_5, s32 *, 0xEC) ^ 0xE) != 0) ? 0 : arg1;
            }
            if (var_6 != 0) {
                return func_00242D28();
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
    var_16 = M2C_FIELD(arg0, void ***, 0xA18);
    var_18 = 0;
    var_17 = 0;
    do {
        temp_4 = *var_16;
        if (temp_4 == NULL) {
            var_17 += 1;
        } else {
            temp_3_2 = M2C_FIELD(temp_4, void **, 0x20);
            var_5 = NULL;
            if (M2C_FIELD(temp_3_2, s32 *, 0) == 5) {
                var_5 = ((M2C_FIELD(temp_3_2, s32 *, 0xEC) ^ 0xE) != 0) ? NULL : (void *)1;
            }
            var_17 += 1;
            if (var_5 != NULL) {
                var_18 += func_00242D28(temp_4, var_5);
            }
        }
        var_16 += 4;
    } while (var_17 < 0x28U);
    return var_18;
}
