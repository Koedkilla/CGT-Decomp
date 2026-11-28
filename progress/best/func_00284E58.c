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
M2C_UNK func_00285ED8();              /* extern */
s32 func_003D7418(); /* extern */
M2C_UNK func_004C55F0();              /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004C7960();                       /* extern */
extern void *D_005627C8;
extern s32 D_006270A0;

void func_00284E58(void *arg0) {
    M2C_UNK sp78;
    s32 sp98;
    s32 temp_6;
    s32 temp_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    func_004C7374(m2c_sp, 0, 0xAC);
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, M2C_UNK, void *), 0x164)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x160), m2c_sp, -1, D_005627C8);
    temp_6 = M2C_FIELD(arg0, s32 *, 0x88);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x8C);
    temp_4 = M2C_FIELD(arg0, void **, 0xA0);
    func_004C55F0(&sp78, func_003D7418(temp_4, M2C_FIELD(temp_4, u8 *, 0x3C), temp_6, temp_7, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x80), temp_6, M2C_FIELD(arg0, s32 *, 0x84), temp_7));
    if (func_004C7960(&sp78) != 0) {
        sp98 = 1;
    } else {
        sp98 = 0;
    }
    temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, void *, void *), 0x15C)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x158), D_006270A0, m2c_sp, D_005627C8);
    func_00285ED8(arg0, m2c_sp);
}
