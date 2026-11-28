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

void *func_0014E880();                              /* extern */

void *func_0014E858(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 var_f5;
    f32 var_f6;

    var_f5 = 0.0f;
    var_f6 = 0.0f;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC);
    if (temp_f0 > 0.0f) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0);
        temp_f2 = temp_f1 + (fparg0 * temp_f0);
        temp_f1_2 = temp_f1 * (2.0f - temp_f1);
        M2C_FIELD(arg0, f32 *, 0) = temp_f2;
        temp_f0_2 = 1.0f - temp_f1_2;
        temp_f1_3 = temp_f1_2 * (temp_f0_2 * temp_f0_2);
        var_f6 = 0.0f + (M2C_FIELD(arg0, f32 *, 8) * temp_f1_3);
        var_f5 = 0.0f + (M2C_FIELD(arg0, f32 *, 4) * temp_f1_3);
        if (temp_f2 > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
        }
    }
    if (0xA < 0) {
        temp_f1_4 = M2C_FIELD(arg0, f32 *, 0xCC);
        M2C_FIELD(arg0, f32 *, 0xCC) = var_f6;
        M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg0, f32 *, 0xC4);
        M2C_FIELD(arg0, f32 *, 0xD0) = temp_f1_4;
        M2C_FIELD(arg0, f32 *, 0xC4) = var_f5;
        return arg0 + 0x10;
    }
    return func_0014E880();
}
