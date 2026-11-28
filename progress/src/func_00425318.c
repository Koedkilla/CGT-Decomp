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

s32 func_004254A0();                     /* extern */

void func_00425318(void *arg0, s32 arg1, void *arg2) {
    void *var_16;
    void *var_4;

    var_16 = M2C_FIELD(arg0, void **, 4);
    if (var_16 != NULL) {
        var_4 = var_16;
        do {
            if (func_004254A0(var_4, arg1) != 0) {
                *(s32 *)((M2C_FIELD(arg2, s32 *, 0) * 4) + M2C_FIELD(arg2, s32 *, 4)) = M2C_FIELD(var_16, s32 *, 4);
                M2C_FIELD(arg2, s32 *, 0) = (s32) (M2C_FIELD(arg2, s32 *, 0) + 1);
            }
            var_16 = M2C_FIELD(var_16, void **, 0xA8);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
}
