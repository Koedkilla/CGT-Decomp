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
M2C_UNK func_001FBE30();                 /* extern */
M2C_UNK func_002D45B8();     /* extern */
extern s32 D_00554440;
extern s32 D_00554448;
extern void *D_0055F9CC;

void func_001EFF38(void *arg0) {
    M2C_UNK sp10;
    s32 sp20;
    s64 temp_3_2;
    s64 temp_4;
    s64 temp_4_2;
    void *temp_3;
    void *temp_3_3;

    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *, void *, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1F0), m2c_sp, D_0055F9CC, M2C_FIELD(arg0, s32 *, 0x40)) != 1) {
        temp_4 = M2C_FIELD(arg0, s64 *, 0x1370);
        if (temp_4 & (0x8000 << 0x2C)) {
            M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (temp_4 & ((((((0xF7FF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
            if (M2C_FIELD(arg0, s32 *, 0x29C) == 1) {
                func_001FBE30(arg0, D_00554448);
            } else {
                func_001FBE30(arg0, D_00554440);
            }
        }
    } else {
        temp_3_2 = M2C_FIELD(arg0, s64 *, 0x1370);
        temp_4_2 = 0x8000 << 0x2C;
        if (!(temp_3_2 & temp_4_2)) {
            M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (temp_3_2 | temp_4_2);
        }
        func_002D45B8(M2C_FIELD(arg0, s32 *, 0x2C), 0x12, &sp10);
        temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        sp20 = M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32 *, M2C_UNK *, void *), 0x1EC)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0x1E8), &sp20, &sp10, D_0055F9CC);
    }
}
