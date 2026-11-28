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

M2C_UNK func_0013AE40();                      /* extern */

void func_0013B2C8(void *arg0, s32 arg1, void *arg2) {
    s32 *temp_3;
    s32 temp_17;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_18;
    s32 var_2;
    s32 var_5;
    s32 var_5_2;
    void *temp_2;

    temp_17 = M2C_FIELD(arg2, s32 *, 0xC);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(arg0, s32 *, 4) < (temp_4 + temp_17)) {
        var_18 = arg1 + temp_17;
        do {
            func_0013AE40(arg0);
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
            var_2 = temp_4_2 + temp_17;
        } while (M2C_FIELD(arg0, s32 *, 4) < (temp_4_2 + temp_17));
    } else {
        var_18 = arg1 + temp_17;
        var_2 = temp_4 + temp_17;
    }
    var_5 = var_2 - 1;
    if (var_5 >= var_18) {
        do {
            temp_2 = (var_5 * 4) + M2C_FIELD(arg0, s32 *, 0);
            var_5 -= 1;
            M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 0);
        } while (var_5 >= var_18);
    }
    var_5_2 = 0;
    if (temp_17 > 0) {
        do {
            temp_4_3 = *(s32 *)((var_5_2 * 4) + M2C_FIELD(arg2, s32 *, 0));
            temp_3 = ((arg1 + var_5_2) * 4) + M2C_FIELD(arg0, s32 *, 0);
            var_5_2 += 1;
            *temp_3 = temp_4_3;
        } while (var_5_2 < temp_17);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_17);
}
