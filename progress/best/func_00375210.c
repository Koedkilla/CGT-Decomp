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
s64 func_00297648();  /* extern */
s32 func_0036F4D0();                                /* extern */

s64 func_00375210(void *arg0, s32 arg3) {
    s64 var_16;
    s64 var_2;

    var_16 = (s64) (func_00297648(M2C_FIELD(arg0, s32 *, 0), 0x80, arg3, m2c_sp, 0x10) << 0x20) >> 0x20;
    if ((var_16 != -1) || (var_16 = ((func_0036F4D0() ^ 0xB) == 0) ? 0 : var_16, var_2 = var_16, (var_16 != -1))) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + var_16);
        var_2 = var_16;
    }
    return var_2;
}
