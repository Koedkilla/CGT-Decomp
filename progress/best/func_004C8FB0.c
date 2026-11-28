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
u32 func_004CCDC8();              /* extern */
extern s32 D_0057B76C;

u32 func_004C8FB0(s8 *arg0, u32 arg1, s32 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, f32 fparg0, f32 fparg2, f32 fparg4, f32 fparg6) {
    s8 *sp0;
    u32 sp8;
    s16 spC;
    s8 *sp10;
    u32 sp14;
    s32 sp54;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    f32 spC4;
    s64 spC8;
    s64 spD0;
    s64 spD8;
    s64 spE0;
    s64 spE8;
    u32 var_4;

    spC8 = arg3;
    spD0 = arg4;
    spD8 = arg5;
    spE0 = arg6;
    spE8 = arg7;
    spB8 = fparg0;
    spBC = fparg2;
    spC0 = fparg4;
    spC4 = fparg6;
    spC = 0x208;
    sp10 = arg0;
    sp54 = D_0057B76C;
    sp0 = arg0;
    sp8 = arg1;
    sp14 = arg1;
    var_4 = func_004CCDC8(m2c_sp, arg2, &spC8);
    if (var_4 < arg1) {
        *sp0 = 0;
    } else {
        var_4 = (arg1 < var_4) ? -1U : var_4;
    }
    return var_4;
}
