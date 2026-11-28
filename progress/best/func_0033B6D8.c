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

extern s128 D_007F3FC0;

void func_0033B6D8(void *arg0) {
    M2C_UNK32 temp_f0;
    f32 temp_f1;
    s32 temp_3;

    M2C_FIELD(arg0, M2C_UNK32 *, 0x98) = 0;
    temp_f1 = (M2C_FIELD(arg0, f32 *, 0x18) + M2C_FIELD(arg0, f32 *, 0x1C)) * 0.5f;
    temp_f0 = M2C_FIELD(arg0, M2C_UNK32 *, 0x98);
    temp_3 = (M2C_FIELD(arg0, s32 *, 0x4C) & 0xFFFF7FFF & 0xFFFFFFDF & 0xFFFFFFEF) | 0x40000 | 0x100000 | 0x80000;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_3;
    M2C_FIELD(arg0, s8 *, 0x90) = 1;
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f1;
    M2C_FIELD(arg0, s8 *, 0x91) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x10) = temp_f0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f1;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x28) = temp_f0;
    M2C_FIELD(arg0, s128 *, 0x70) = (s128) D_007F3FC0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x20) = temp_f0;
    M2C_FIELD(arg0, s128 *, 0x80) = (s128) D_007F3FC0;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_3 & 0xFFFFBFFF);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x24) = temp_f0;
}
