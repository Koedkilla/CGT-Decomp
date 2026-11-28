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

void func_0028F8E0(void *arg0, void *arg1) {
    s32 *var_6;
    s32 *var_8;
    s32 temp_16;
    s32 temp_24;
    s32 temp_25;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_6;
    s32 var_10;
    s32 var_13;
    s32 var_4;
    s32 var_9;
    void **var_11;
    void **var_5;
    void **var_7;
    void *temp_14;

    temp_24 = M2C_FIELD(arg1, s32 *, 4);
    var_13 = temp_24;
    if (temp_24 != 0) {
        temp_16 = M2C_FIELD(arg0, s32 *, 4);
        temp_4 = temp_24 * 4;
        temp_25 = M2C_FIELD(arg0, s32 *, 0);
        temp_2 = (temp_16 * 4) - 4;
        var_5 = temp_4 + M2C_FIELD(arg1, s32 *, 0);
        var_10 = temp_2;
        var_4 = temp_4 + temp_25;
        var_9 = temp_16;
        var_11 = temp_2 + temp_25;
        do {
            var_5 -= 4;
            var_4 -= 4;
            temp_14 = *var_5;
            var_13 -= 1;
            if (var_9 != 0) {
                temp_6 = M2C_FIELD(temp_14, s32 *, 8);
                if ((M2C_FIELD(*var_11, s32 *, 8) - temp_6) > 0) {
                    var_8 = (var_9 * 4) + var_4;
                    var_7 = var_10 + temp_25;
                    var_6 = var_10 + temp_25;
loop_5:
                    temp_2_2 = *var_6;
                    var_7 -= 4;
                    var_6 -= 4;
                    var_11 -= 4;
                    *var_8 = temp_2_2;
                    var_10 -= 4;
                    var_9 -= 1;
                    var_8 -= 4;
                    if (var_9 != 0) {
                        if ((M2C_FIELD(*var_7, s32 *, 8) - temp_6) > 0) {
                            goto loop_5;
                        }
                    }
                }
            }
            *(s32 *)(((var_9 + var_13) * 4) + temp_25) = temp_14;
        } while (var_13 != 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_16 + temp_24);
    }
}
