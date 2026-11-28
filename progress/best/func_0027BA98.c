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
extern void *D_0055FA44;
extern M2C_UNK D_00629050;

void func_0027BA98(void *arg0) {
    u32 sp0;
    f32 sp4;
    u32 temp_2;
    void *temp_2_2;

    sp0 = 0;
    sp4 = *M2C_FIELD(arg0, f32 **, 0x7C);
    do {
        temp_2_2 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, f32 *, void *), 0x4C)(D_0055FA44 + M2C_FIELD(temp_2_2, s16 *, 0x48), m2c_sp, &sp4, D_0055FA44);
        temp_2 = sp0 + 1;
        sp0 = temp_2;
    } while (temp_2 < 2U);
    M2C_FIELD(&D_00629050, f32 *, 0x10) = sp4;
}
