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

M2C_UNK func_003EE220();            /* extern */

u32 func_003F4D18(void *arg0, s64 arg1) {
    u32 temp_18;

    temp_18 = M2C_FIELD(arg0, u32 *, 0x2FC);
    M2C_FIELD(arg0, s64 *, 0x2F8) = (s64) (M2C_FIELD(arg0, s64 *, 0x2F8) & 0xC0FFFFFF);
    M2C_FIELD(arg0, u32 *, 0x2FC) = 0xFF000000U;
    func_003EE220((void *)0x4D, M2C_FIELD(arg0, s64 *, 0x2F8));
    M2C_FIELD(arg0, u32 *, 0x2FC) = (u32) ((s64) (arg1 << 0x20) >> 0x20);
    func_003EE220(arg0, 0x4C, M2C_FIELD(arg0, s64 *, 0x2F8));
    func_003EE220(arg0, 0x4A, 0);
    return temp_18;
}
