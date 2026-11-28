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

extern s32 D_0057B368;
extern M2C_UNK D_007F3DA0;

void func_004BF9A8(void *arg0) {
    s32 temp_2;
    void *temp_3;

    temp_2 = D_0057B368 - 1;
    D_0057B368 = temp_2;
    temp_3 = (temp_2 << 6) + &D_007F3DA0;
    M2C_FIELD(arg0, s128 *, 0) = (s128) M2C_FIELD(temp_3, s128 *, 0);
    M2C_FIELD(arg0, s128 *, 0x10) = (s128) M2C_FIELD(temp_3, s128 *, 0x10);
    M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(temp_3, s128 *, 0x20);
    M2C_FIELD(arg0, s128 *, 0x30) = (s128) M2C_FIELD(temp_3, s128 *, 0x30);
}
