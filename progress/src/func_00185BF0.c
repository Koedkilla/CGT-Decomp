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

void func_00185BF0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg3 != -1) {
        *(s32 *)((arg2 * 0xC) + M2C_FIELD(((arg1 * 0x78) + M2C_FIELD(arg0, s32 *, 0x64)), s32 *, 0x64)) = arg3;
    }
    if (arg4 != -1) {
        M2C_FIELD(((arg2 * 0xC) + M2C_FIELD(((arg1 * 0x78) + M2C_FIELD(arg0, s32 *, 0x64)), s32 *, 0x64)), s32 *, 4) = arg4;
    }
}
