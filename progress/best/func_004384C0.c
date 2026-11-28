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

static s32 m2c_sp[64];
s64 *func_00452468();       /* extern */
extern void *D_00569108;

s64 func_004384C0(void *arg0, s32 arg1, s64 *(*arg2)(s32, s32, s64 *), s64 arg3) {
    s64 *var_2;
    void *var_16;

    var_16 = arg0;
    if ((var_16 == NULL) && (var_16 = D_00569108, (var_16 == NULL))) {
        var_2 = m2c_sp;
    } else {
        var_2 = arg2(M2C_FIELD(var_16, s32 *, 0xC), arg1, m2c_sp);
        if (var_2 == NULL) {
            var_2 = func_00452468(M2C_FIELD(var_16, s32 *, 0xC), arg1, 1, m2c_sp);
        }
    }
    return *var_2;
}
