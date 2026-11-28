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
void func_004B7490(void *arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_3;
    s32 temp_3_2;
    void *temp_2;
    void *temp_2_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_3 == 2) {
        if (M2C_FIELD(arg0, f32 *, 0x34) == 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            temp_2 = M2C_FIELD(arg0, void **, 0x4978);
            sp4 = 0;
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32 *, s32), 0x2A4)(arg0 + M2C_FIELD(temp_2, s16 *, 0x2A0), m2c_sp, &sp4, 1);
        }
    } else if ((temp_3 == 3) && (M2C_FIELD(arg0, f32 *, 0x34) == 1.0f)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_3_2) {                             /* irregular */
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x3C) == 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4978);
            sp8 = 1;
            spC = 0;
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32 *, s32 *), 0x2AC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x2A8), &sp8, &spC);
            return;
        }
        return;
    case 3:
        if (M2C_FIELD(arg0, f32 *, 0x3C) == 1.0f) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        break;
    }
}
