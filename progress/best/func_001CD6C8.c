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

extern M2C_UNK func_001261F8;
extern M2C_UNK func_001B9B10;
extern M2C_UNK func_001CD6A0;

void func_001CD6C8(void) {
    M2C_FIELD(D_0055F9C0, M2C_UNK **, 0x28) = &func_001B9B10;
    M2C_FIELD(D_0055F9C0, M2C_UNK **, 0x1C) = &func_001CD6A0;
    M2C_FIELD(D_0055F9C0, void **, 0x24) = (void *) (&func_001261F8 + 0x18);
    M2C_FIELD(D_0055F9C0, s32 *, 0x20) = 0;
}
