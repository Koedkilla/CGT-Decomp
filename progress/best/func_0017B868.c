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

s32 func_0017B8C8(); /* extern */

s32 func_0017B868(void *arg0, s32 arg1) {
    s32 temp_11;
    s32 temp_12;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_10;
    s32 var_2;
    s32 var_4;
    s32 var_6;
    s32 var_9;
    void *var_8;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xBF0);
    var_8 = M2C_FIELD(arg0, void **, 0xB80);
    if (temp_4 <= 0) {
        return -1;
    }
    var_4 = temp_4 + 1;
    var_10 = 0;
    var_9 = -1;
    var_6 = 0;
    temp_5 = arg1 - (M2C_FIELD(arg0, s32 *, 0x5D4) + M2C_FIELD(arg0, s32 *, 0xCF0));
    if (var_4 > 0) {
loop_4:
        temp_11 = M2C_FIELD(arg0, s32 *, 0xBF0);
        temp_12 = M2C_FIELD(var_8, s32 *, 4);
        if (var_6 == temp_11) {
            temp_4_2 = temp_5 - (M2C_FIELD(arg0, s32 *, 0xBF4) + M2C_FIELD(arg0, s32 *, 0xB98));
            var_4 = (temp_4_2 <= -1) ? -temp_4_2 : temp_4_2;
            if ((var_9 < 0) || (var_2 = temp_12 & 1, ((var_4 < var_10) != 0))) {
                var_10 = var_4;
                var_9 = var_6;
                var_2 = temp_12 & 1;
            }
            if (var_2 == 0) {
                var_8 += 0x24;
                var_6 += 1;
            }
            var_6 += 1;
            var_8 += 0x24;
            if (var_6 >= (temp_11 + 1)) {
                /* Duplicate return node #13. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0xB8C) = var_9;
                M2C_FIELD(arg0, s32 *, 0x98) = 2;
                return var_9;
            }
            goto loop_4;
        }
        return func_0017B8C8();
    }
    M2C_FIELD(arg0, s32 *, 0xB8C) = var_9;
    M2C_FIELD(arg0, s32 *, 0x98) = 2;
    return var_9;
}
