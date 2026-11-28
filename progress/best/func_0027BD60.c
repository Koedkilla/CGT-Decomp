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
extern void *D_0055F9CC;
extern M2C_UNK D_00629050;

void func_0027BD60(void *arg0) {
    s32 temp_2;
    s32 temp_6;
    void *temp_3;

    temp_6 = M2C_FIELD(arg0, u8 *, 0x80) & 3;
    temp_2 = (M2C_FIELD(&D_00629050, s32 *, 0x14) & ~3) | temp_6;
    M2C_FIELD(&D_00629050, s32 *, 0x14) = temp_2;
    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32, void *, M2C_UNK, s32), 0x304)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x300), m2c_sp, temp_6, D_0055F9CC, -4, temp_2 & 3);
}
