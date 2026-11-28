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

extern s32 D_00623444;

void func_002D8CA0(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 *arg4) {
    u8 sp0;
    u8 sp1;
    s32 temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = *arg4 - 1;
    *arg4 = temp_2;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x54) + (temp_2 * 4);
    *(s32 *)((((arg2 * D_00623444) + arg1) * 4) + M2C_FIELD(arg0, s32 *, 0x6C)) = temp_4;
    temp_2_2 = *arg3;
    sp0 = M2C_FIELD(temp_2_2, u8 *, 0);
    *arg3 = temp_2_2 + 2;
    sp1 = M2C_FIELD(temp_2_2, u8 *, 1);
    M2C_FIELD(temp_4, s16 *, 2) = (s16) sp0;
}
