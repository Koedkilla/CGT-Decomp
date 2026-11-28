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

static s32 m2c_sp[64];
M2C_UNK func_00412510(); /* extern */
M2C_UNK func_00412690(); /* extern */
M2C_UNK func_00412A48();                      /* extern */
extern f32 D_0055FE38;
extern f32 D_0055FE3C;

void func_0032D348(void *arg0) {
    M2C_UNK32 sp0;
    f32 sp4;
    s32 sp8;
    f32 spC;
    s32 sp10;
    f32 sp14;
    s32 sp18;
    f32 sp1C;
    void *temp_4;
    void *temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_00412A48(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), void **, 0x28));
        sp0 = 0;
        sp4 = D_0055FE38;
        sp14 = D_0055FE3C;
        sp1C = 1.0f;
        sp8 = 0;
        spC = 1.0f;
        sp10 = 0;
        sp18 = 0;
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), void **, 0x28);
        func_00412510(temp_4, M2C_FIELD(temp_4, u8 *, 0x2D), &sp10, 1, sp0);
        temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), void **, 0x28);
        func_00412690(temp_4_2, M2C_FIELD(temp_4_2, u8 *, 0x2D), &sp10, m2c_sp, sp0);
    }
}
