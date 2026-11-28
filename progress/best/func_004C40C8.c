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

s32 func_0028DD88();                             /* extern */

f32 func_004C40C8(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 temp_f3;
    f32 var_f3;
    f32 var_f3_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;

    if (fparg0 == 1.0f) {
        return *(s32 *)((M2C_FIELD(arg0, s32 *, 0) * 4) + M2C_FIELD(arg0, s32 *, 4));
    }
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_2_2 >= 0) {
        var_f3 = (f32) temp_2_2;
    } else {
        var_f3 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
    }
    temp_f20 = fparg0 * var_f3;
    temp_2 = func_0028DD88(temp_f20);
    if (temp_2 >= 0) {
        var_f3_2 = (f32) temp_2;
    } else {
        var_f3_2 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    temp_f3 = temp_f20 - var_f3_2;
    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    return (*(s32 *)((temp_2 * 4) + temp_4) * (1.0f - temp_f3)) + (*(s32 *)(((temp_2 + 1) * 4) + temp_4) * temp_f3);
}
