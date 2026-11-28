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
M2C_UNK func_001596C8();                            /* extern */
s32 func_00159868();                     /* extern */
s32 func_00379C30(); /* extern */
M2C_UNK func_004BD8B8();                         /* extern */

s32 func_0015D768(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_17;

    sp0 = 0;
    sp4 = 0;
    func_001596C8();
    if (func_00379C30(arg1, m2c_sp, &sp4, 0, 0x13) == 0) {
        return 0;
    }
    temp_17 = func_00159868(arg0, m2c_sp);
    if (sp0 != 0) {
        func_004BD8B8(sp0);
    }
    return temp_17;
}
