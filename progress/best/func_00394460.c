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

M2C_UNK func_00394AE8();                      /* extern */

s32 func_00394460(void *arg0, s32 arg1) {
    u16 temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0xDC) = (u16) *(u16 *)((M2C_FIELD(arg0, u16 *, 0xD4) * 2) + M2C_FIELD(arg0, s32 *, 0xD0));
    }
    if ((M2C_FIELD(arg0, u16 *, 0x100) ^ 0xFFFF) != 0) {
        M2C_FIELD(arg0, u16 *, 0x106) = (u16) M2C_FIELD(arg0, u16 *, 0xD4);
    }
    temp_2 = M2C_FIELD(arg0, u16 *, 0xD4) + 1;
    M2C_FIELD(arg0, u16 *, 0xD4) = temp_2;
    if ((u32) (temp_2 & 0xFFFF) < (u16) M2C_FIELD(arg0, u16 *, 0xD6)) {
        return 0;
    }
    func_00394AE8(arg0);
    M2C_FIELD(arg0, u16 *, 0xD4) = 0U;
    M2C_FIELD(arg0, u16 *, 0xD6) = 0U;
    M2C_FIELD(arg0, s64 *, 0x108) = (s64) (M2C_FIELD(arg0, s64 *, 0x108) & ~0x38);
    return 1;
}
