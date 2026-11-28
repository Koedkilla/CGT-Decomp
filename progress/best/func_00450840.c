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
M2C_UNK func_0042B0E0();        /* extern */

void func_00450840(s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;

    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    func_0042B0E0(m2c_sp, &sp4, &sp8);
    if (arg1 != NULL) {
        *arg1 = sp0;
    }
    if (arg2 != NULL) {
        *arg2 = sp4;
    }
    if (arg3 != NULL) {
        *arg3 = sp8;
    }
}
