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

M2C_UNK func_001A4168();           /* extern */
M2C_UNK *func_001A41A0();               /* extern */
M2C_UNK *func_001A4528();            /* extern */
M2C_UNK *func_001A4560(); /* extern */
M2C_UNK *func_001A4818();                           /* extern */
extern M2C_UNK func_0037ED28;

M2C_UNK *func_001A4768(void *arg0, M2C_UNK *arg1, s32 arg2) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_5;
    M2C_UNK *var_16;
    M2C_UNK *var_18;
    M2C_UNK *var_2;
    M2C_UNK *var_2_2;
    s32 temp_3;
    s32 var_17;

    temp_3 = arg2 & 3;
    var_18 = arg1;
    if (temp_3 != 0) {
        var_18 = func_001A41A0(*(s32 *)(((temp_3 - 1) * 4) + (&func_0037ED28 + 0x20)), 0);
    }
    var_17 = arg2 >> 2;
    var_2 = var_18;
    if (var_17 != 0) {
        if (M2C_FIELD(arg0, M2C_UNK **, 0x48) == NULL) {
            temp_2 = func_001A4528(arg0, 0x271);
            var_16 = temp_2;
            M2C_FIELD(arg0, M2C_UNK **, 0x48) = temp_2;
            *var_16 = NULL;
loop_9:
            if (var_17 & 1) {
                temp_5 = var_18;
                var_18 = func_001A4560(arg0, var_18, var_16);
                func_001A4168(arg0, temp_5);
            }
            var_17 = var_17 >> 1;
            if (var_17 != 0) {
                var_2_2 = *var_16;
                if (var_2_2 == NULL) {
                    var_2_2 = func_001A4560(arg0, var_16, var_16);
                    *var_16 = var_2_2;
                    *var_2_2 = NULL;
                }
                var_16 = var_2_2;
                goto loop_9;
            }
            var_2 = var_18;
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_2;
        }
        return func_001A4818();
    }
    return var_2;
}
