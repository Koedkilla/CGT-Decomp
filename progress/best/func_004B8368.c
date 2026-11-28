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

s32 func_004B83C0();                                /* extern */

f32 func_004B8368(void *arg0) {
    f32 var_f0;
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_004B83C0();
    var_f0 = 1.0f;
    if (temp_2 != -1) {
        temp_2_2 = *(s32 *)((temp_2 * 4) + M2C_FIELD(arg0, s32 *, 0x48E0));
        if (temp_2_2 != NULL) {
            var_f0 = M2C_FIELD(temp_2_2, f32 *, 0x174);
        }
    }
    return var_f0;
}
