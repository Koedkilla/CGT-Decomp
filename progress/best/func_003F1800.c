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
M2C_UNK func_003F1608(); /* extern */
M2C_UNK func_003F4E60();             /* extern */

void func_003F1800(void *arg0, s32 arg1, s32 arg2) {
    u8 *temp_7;
    void *temp_8;

    temp_7 = arg1 + arg2;
    M2C_FIELD(arg0, s32 *, 0x7EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0;
    temp_8 = arg0 + 0xB80;
    if (*temp_7 == 0xFF) {
        M2C_FIELD(temp_8, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | 0x04000000);
    } else {
        func_003F1608(*temp_7, temp_8, m2c_sp, temp_7, temp_8);
        M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | 0x7C000000);
        func_003F4E60(arg0, 2);
        M2C_FIELD(arg0, s32 *, 0x7EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x7EC) + 1);
    }
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC2C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC7C) = 0;
    M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | (0x8000 << 0x10) | (0x8000 << 0x15) | (0x8000 << 0x1A));
}
