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

extern s8 D_0055F920;

void func_0022E6D8(void *arg0) {
    s128 temp_3;

    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        M2C_FIELD(arg0, s32 *, 0x440) = 1;
        M2C_FIELD(arg0, s32 *, 0x29C) = 4;
        M2C_FIELD(arg0, s32 *, 0x45C) = 1;
        M2C_FIELD(arg0, s32 *, 0x450) = 1;
        M2C_FIELD(arg0, s32 *, 0x2A0) = 4;
    } else {
        M2C_FIELD(arg0, s32 *, 0x45C) = 0;
        M2C_FIELD(arg0, s32 *, 0x29C) = 1;
        M2C_FIELD(arg0, s32 *, 0x450) = 0;
        M2C_FIELD(arg0, s32 *, 0x440) = 0;
        M2C_FIELD(arg0, s32 *, 0x2A0) = 1;
    }
    temp_3 = M2C_FIELD(arg0, s128 *, 0x190);
    M2C_FIELD(arg0, s128 *, 0x350) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x76C) = 0;
    M2C_FIELD(arg0, s128 *, 0x1D0) = temp_3;
    M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFEF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((((((0xFFDF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((((((0xFFBF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
}
