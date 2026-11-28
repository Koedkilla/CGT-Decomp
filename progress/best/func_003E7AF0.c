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

extern void *D_0055F97C;

void func_003E7AF0(void *arg0, void *arg1, s32 arg2) {
    s128 temp_2;
    s128 temp_5;
    s128 temp_8;
    s128 temp_9;
    void *temp_3;

    temp_9 = M2C_FIELD(arg1, s128 *, 0);
    M2C_FIELD(arg0, void **, 0x2C0) = arg1;
    temp_3 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_3, s64 *, 0x9D0) = (s64) (M2C_FIELD(temp_3, s64 *, 0x9D0) | 0xF);
    temp_8 = M2C_FIELD(arg1, s128 *, 0x30);
    temp_2 = M2C_FIELD(arg1, s128 *, 0x10);
    temp_5 = M2C_FIELD(arg1, s128 *, 0x20);
    M2C_FIELD(temp_3, s128 *, 0x9E0) = temp_9;
    M2C_FIELD(D_0055F97C, s128 *, 0xB0) = temp_9;
    M2C_FIELD(temp_3, s128 *, 0x9F0) = temp_2;
    M2C_FIELD(D_0055F97C, s128 *, 0xC0) = temp_2;
    M2C_FIELD(temp_3, s128 *, 0xA00) = temp_5;
    M2C_FIELD(D_0055F97C, s128 *, 0xD0) = temp_5;
    M2C_FIELD(temp_3, s128 *, 0xA10) = temp_8;
    M2C_FIELD(D_0055F97C, s128 *, 0xE0) = temp_8;
    M2C_FIELD(arg0, s32 *, 0x2C4) = arg2;
}
