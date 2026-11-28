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
M2C_UNK func_001294B8(); /* extern */
M2C_UNK func_0016C7F8(); /* extern */
M2C_UNK func_0019C8DC(); /* extern */
extern M2C_UNK func_003271F0;

void func_0012B7D0(void *arg1) {
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp40;
    s8 sp43;
    s8 sp47;
    s8 sp4B;
    s8 sp4F;

    func_0019C8DC(&sp30, 0, 0x10);
    func_0019C8DC(&sp40, 0, 0x10);
    sp4F = 0x80;
    sp43 = 0x80;
    sp47 = 0x80;
    sp4B = 0x80;
    func_001294B8(&sp20, &sp30, &sp40, M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0xC));
    func_0016C7F8(M2C_FIELD(&func_003271F0, s32 *, 0x8C), m2c_sp, 2, 0x61, (s64) &sp20, 0x5C, (s64) &sp20);
}
