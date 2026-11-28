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
M2C_UNK func_00382388();                 /* extern */
s32 func_00385D38();        /* extern */
s32 func_0042C948();    /* extern */
M2C_UNK func_004C7374();    /* extern */
extern void *D_005627C8;

s32 func_00380888(void *arg0, void *arg3) {
    M2C_UNK sp24;
    s32 *spB0;
    s32 spB4;
    s16 temp_5;
    s32 *temp_3_3;
    s32 temp_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    func_004C7374(m2c_sp, 0, 0xAC);
    if (func_00385D38(D_005627C8, 0, 9) != 1) {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        temp_5 = M2C_FIELD(temp_3, s16 *, 0x1A0);
        temp_16 = D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x160);
        M2C_FIELD((temp_3 + 0x160), M2C_UNK (**)(void *, void *, s32), 4)(temp_16, m2c_sp, M2C_FIELD(temp_3, s32 (**)(void *, s16), 0x1A4)(D_005627C8 + temp_5, temp_5));
    } else {
        temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *, M2C_UNK, void *), 0x164)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x160), m2c_sp, 0, D_005627C8);
    }
    temp_2 = func_0042C948(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg3, s32 *, 0), 1, &sp24);
    if (temp_2 == 0) {
        temp_3_3 = M2C_FIELD(arg3, s32 **, 0x20);
        spB4 = 2;
        spB0 = temp_3_3;
        *temp_3_3 |= 1 << spB4;
        return 0;
    }
    func_00382388(arg0, temp_2);
    return 0x80003000;
}
