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
M2C_UNK func_003EE350(); /* extern */
M2C_UNK func_003F3090();           /* extern */

void func_003F6298(void *arg0) {
    s64 sp40;
    s64 sp48;
    s64 sp50;
    s64 sp58;
    s64 sp60;
    M2C_UNK spC0;
    s64 *spC4;
    s64 temp_10;
    s64 temp_11;

    func_003F3090(&spC0, &spC4);
    temp_10 = M2C_FIELD(arg0, s64 *, 0x890);
    temp_11 = M2C_FIELD(arg0, s64 *, 0x1C0);
    sp40 = *spC4;
    sp50 = M2C_FIELD(arg0, s64 *, 0x8A0);
    sp58 = temp_10;
    sp60 = temp_11;
    sp48 = 0;
    func_003EE350(arg0, 5, m2c_sp, &sp40, 0x47, 0x40, temp_10, temp_11, 0x4C, 0x3F, 0x4E, 0x47, 0x40);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x200);
    M2C_FIELD(arg0, s64 *, 0x890) = (s64) M2C_FIELD(arg0, s64 *, 0x10);
}
