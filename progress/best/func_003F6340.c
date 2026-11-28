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
s32 func_003E9B38(); /* extern */
M2C_UNK func_003EE350(); /* extern */
M2C_UNK func_003F3090();        /* extern */
extern s32 D_0055F930;

void func_003F6340(s32 arg0) {
    s64 sp40;
    s64 sp48;
    s64 sp50;
    s64 sp58;
    M2C_UNK spC0;
    M2C_UNK spC4;

    func_003F3090(&spC0, &spC4);
    sp50 = 0x261;
    sp40 = 5;
    sp48 = 0;
    sp58 = (func_003E9B38(D_0055F930, 0x3F, 0x14, 0x261, 6, 8, 0x3F, 0x14, 6) << 5) | 0x28028000 | (0xE400 << 0x14);
    func_003EE350(arg0, 4, m2c_sp, &sp40);
}
