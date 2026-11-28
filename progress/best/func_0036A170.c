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

M2C_UNK func_004C71CC(); /* extern */
extern s32 D_0056234C;
extern void *D_00645780;

s32 func_0036A170(void *arg1) {
    s32 temp_18;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 temp_hi;
    u32 temp_6;
    u32 temp_6_2;
    u32 temp_7;
    u32 temp_8;
    void *temp_4;

    D_0056234C += M2C_FIELD(arg1, u32 *, 0xC);
    temp_6 = M2C_FIELD(arg1, u32 *, 0xC) - 4;
    temp_3 = M2C_FIELD(arg1, s32 *, 8) + 4;
    M2C_FIELD(arg1, u32 *, 0xC) = temp_6;
    M2C_FIELD(arg1, s32 *, 8) = temp_3;
    temp_4 = D_00645780;
    if (M2C_FIELD(D_00645780, s32 *, 0x14C) != 3) {
        temp_4_2 = M2C_FIELD(D_00645780, s32 *, 0x140);
        if (temp_4_2 < 0x28) {
            temp_8 = 0x28 - temp_4_2;
            if (temp_8 < temp_6) {
                func_004C71CC(temp_4_2 + D_00645780 + 0x114, temp_3, temp_8, D_00645780, temp_8);
                M2C_FIELD(arg1, s32 *, 8) = (s32) ((M2C_FIELD(arg1, s32 *, 8) + 0x28) - M2C_FIELD(D_00645780, s32 *, 0x140));
                M2C_FIELD(arg1, u32 *, 0xC) = (u32) (M2C_FIELD(arg1, u32 *, 0xC) - 0x28 + M2C_FIELD(D_00645780, s32 *, 0x140));
                M2C_FIELD(D_00645780, s32 *, 0x140) = 0x28;
            } else {
                func_004C71CC(temp_4_2 + D_00645780 + 0x114, temp_3, temp_6, D_00645780, temp_8);
                M2C_FIELD(D_00645780, s32 *, 0x140) = (s32) (M2C_FIELD(D_00645780, s32 *, 0x140) + M2C_FIELD(arg1, u32 *, 0xC));
                M2C_FIELD(arg1, u32 *, 0xC) = 0U;
            }
        }
    }
    temp_7 = M2C_FIELD(arg1, u32 *, 0xC);
    temp_3_2 = M2C_FIELD(temp_4, s32 *, 0x110);
    temp_6_2 = M2C_FIELD(temp_4, u32 *, 0x108);
    if (temp_6_2 < (u32) (temp_3_2 + temp_7)) {
        M2C_FIELD(temp_4, s32 *, 0x13C) = 1;
        return 0;
    }
    temp_hi = (s32) (M2C_FIELD(temp_4, s32 *, 0x10C) + temp_3_2) % (s32) temp_6_2;
    temp_18 = (temp_hi + temp_7) - temp_6_2;
    if (temp_18 > 0) {
        func_004C71CC((void *) ((M2C_FIELD(temp_4, s32 *, 0x104) + temp_hi) | 0x20000000), M2C_FIELD(arg1, s32 *, 8), temp_7 - temp_18, (void *) temp_7);
        func_004C71CC((void *) (M2C_FIELD(D_00645780, s32 *, 0x104) | 0x20000000), M2C_FIELD(arg1, s32 *, 8) + (M2C_FIELD(arg1, u32 *, 0xC) - temp_18), (u32) temp_18);
    } else {
        func_004C71CC((void *) ((M2C_FIELD(temp_4, s32 *, 0x104) + temp_hi) | 0x20000000), M2C_FIELD(arg1, s32 *, 8), temp_7, (void *) temp_7);
    }
    M2C_FIELD(D_00645780, s32 *, 0x110) = (s32) (M2C_FIELD(D_00645780, s32 *, 0x110) + M2C_FIELD(arg1, u32 *, 0xC));
    return 1;
}
