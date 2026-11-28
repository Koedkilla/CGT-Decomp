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

void func_0013B3E0(void *arg0, void *arg1) {
    s32 *temp_3;
    s32 temp_17;
    s32 temp_4;
    s32 var_6;

    temp_17 = M2C_FIELD(arg1, s32 *, 0xC);
loop_3:
    if (M2C_FIELD(arg0, s32 *, 4) < (M2C_FIELD(arg0, s32 *, 0xC) + temp_17)) {
        func_0013AE40(arg0);
        goto loop_3;
    }
    var_6 = 0;
    if (temp_17 > 0) {
loop_8:
        temp_4 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg1, s32 *, 0));
        temp_3 = ((M2C_FIELD(arg0, s32 *, 0xC) + var_6) * 4) + M2C_FIELD(arg0, s32 *, 0);
        var_6 += 1;
        *temp_3 = temp_4;
        if (var_6 < temp_17) {
            goto loop_8;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_17);
}
