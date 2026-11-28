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
M2C_UNK func_004CCDC8();               /* extern */
extern s32 D_0057B76C;

void func_004C9058(s8 *arg0, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, f32 fparg0, f32 fparg2, f32 fparg4, f32 fparg6) {
    s8 *sp0;
    s32 sp8;
    s16 spC;
    s8 *sp10;
    s32 sp14;
    s32 sp54;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spAC;
    s64 spB0;
    s64 spB8;
    s64 spC0;
    s64 spC8;
    s64 spD0;
    s64 spD8;

    spB0 = arg2;
    sp14 = 0x7FFFFFFF;
    sp8 = 0x7FFFFFFF;
    spB8 = arg3;
    spC0 = arg4;
    spC8 = arg5;
    spD0 = arg6;
    spD8 = arg7;
    spA0 = fparg0;
    spA4 = fparg2;
    spA8 = fparg4;
    spAC = fparg6;
    spC = 0x208;
    sp10 = arg0;
    sp54 = D_0057B76C;
    sp0 = arg0;
    func_004CCDC8(m2c_sp, &spB0);
    *sp0 = 0;
}
