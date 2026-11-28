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

M2C_UNK func_004BE830(s32, M2C_UNK);                /* extern */

s32 func_002EB638(void *arg0, s128 *arg1) {
    void *temp_2;

    M2C_FIELD(arg0, s128 *, 0x120) = (s128) *arg1;
    func_004BE830(arg0 + 0x120, 0x43B40000);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFFFBFFFF);
    if (!(((s64) (M2C_FIELD(arg0, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x1C4);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x44)(arg0 + M2C_FIELD(temp_2, s16 *, 0x40));
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
    return 1;
}
