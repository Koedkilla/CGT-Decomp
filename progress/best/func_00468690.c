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

void func_00468690(void *arg0, s32 arg1, void *arg2) {
    if (arg1 >= M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg2, s32 *, 0) = 0;
        M2C_FIELD(arg2, M2C_UNK32 *, 4) = 0;
        return;
    }
    M2C_FIELD(arg2, M2C_UNK32 *, 4) = 0x3F800000;
    M2C_FIELD(arg2, s32 *, 0) = (s32) *(s32 *)((arg1 * 4) + M2C_FIELD(arg0, s32 *, 8));
}
