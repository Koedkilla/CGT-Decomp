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

void func_0022E610(void *arg0, s128 *arg1, s32 arg2) {
    void *temp_2;

    M2C_FIELD(arg0, s128 *, 0x300) = (s128) *arg1;
    if ((M2C_FIELD(arg0, s32 *, 0x440) == 0) && (M2C_FIELD(arg0, s32 *, 0x444) == 1)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 7);
    }
    M2C_FIELD(arg0, s64 *, 0x770) = (s64) ((M2C_FIELD(arg0, s64 *, 0x770) & ((((0xBFFFFFFF << 0x10) | 0xFFFF) * 2) | 1)) | ((arg2 & 1) << 0x2F));
}
