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

M2C_UNK func_0038DA08();                 /* extern */
M2C_UNK func_0038DF98();              /* extern */
extern void *D_0055F988;

void func_0038DED8(void *arg0, s128 *arg1, s32 arg2, u16 arg3) {
    s32 var_4;
    u16 temp_6;
    void *temp_16;

    temp_6 = arg2 & 0xFFFF;
    M2C_FIELD(arg0, u16 *, 0xDA) = arg3;
    M2C_FIELD(arg0, u16 *, 0xD8) = temp_6;
    M2C_FIELD(arg0, s128 *, 0x20) = (s128) *arg1;
    if (temp_6 == 0xFFFF) {
        func_0038DA08(arg0 + 0x50, temp_6);
    }
    if (M2C_FIELD(arg0, u16 *, 0xDA) == 0xFFFF) {
        temp_16 = arg0 + 0x90;
        func_0038DA08(temp_16);
        func_0038DF98(temp_16, arg1);
    }
    if (M2C_FIELD(arg0, u16 *, 0xD8) == 0xFFFF) {
        var_4 = 1;
    } else {
        var_4 = 2;
    }
    M2C_FIELD(arg0, s64 *, 0x108) = (s64) ((M2C_FIELD(arg0, s64 *, 0x108) & ~7) | var_4);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
}
