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
M2C_UNK func_0016C7F8(); /* extern */
M2C_UNK func_0016CB38();                /* extern */

void func_00136958(void) {
    s32 spA0;
    s32 spA4;

    func_0016CB38(&spA0, &spA4);
    func_0016C7F8(*(s32 *)0xF54F94, m2c_sp, 1, 0xD, spA0 - 0x10);
    func_0016C7F8(*(s32 *)0xF54F98, m2c_sp, 2, 0xF, 0xD, (s64) spA0, 0xF, spA4 - 0x18);
}
