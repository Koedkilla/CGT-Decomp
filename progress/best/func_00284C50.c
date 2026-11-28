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
M2C_UNK func_002728F0();                /* extern */
M2C_UNK func_00285ED8();              /* extern */
M2C_UNK func_003BC678();       /* extern */
s32 func_003D7418();                      /* extern */
M2C_UNK func_004C55F0();              /* extern */
M2C_UNK func_004C7374();    /* extern */
extern s32 D_005564F4;
extern void *D_005627C8;
extern s32 D_006270A0;
extern s32 D_006335A0;

void func_00284C50(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp24;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp68;
    M2C_UNK sp78;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    func_004C7374(m2c_sp, 0, 0xAC);
    func_004C7374(m2c_sp, 0, 0xAC);
    temp_4 = M2C_FIELD(arg0, void **, 0x9C);
    func_004C55F0(&sp24, func_003D7418(temp_4, M2C_FIELD(temp_4, u8 *, 0x3C)));
    temp_4_2 = M2C_FIELD(arg0, void **, 0x9C);
    func_004C55F0(&sp4, func_003D7418(temp_4_2, M2C_FIELD(temp_4_2, u8 *, 0x3C)));
    temp_4_3 = M2C_FIELD(arg0, void **, 0xA0);
    func_004C55F0(&sp78, func_003D7418(temp_4_3, M2C_FIELD(temp_4_3, u8 *, 0x3C)));
    sp44 = M2C_FIELD(arg0, s32 *, 0x7C);
    sp48 = M2C_FIELD(arg0, s32 *, 0x80);
    sp50 = M2C_FIELD(arg0, s32 *, 0x84);
    sp4C = M2C_FIELD(arg0, s32 *, 0x88);
    sp54 = M2C_FIELD(arg0, s32 *, 0x8C);
    sp68 = 4;
    sp58 = 1;
    sp5C = 0;
    sp60 = 0;
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    if ((M2C_FIELD(temp_3, u32 (**)(void *, s32, void *, void *, void **, M2C_UNK, s32 *), 0x14C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x148), D_006270A0, m2c_sp, D_005627C8, &D_005627C8, 4, &D_006270A0) >> 0x1F) != 1) {
        func_00285ED8(arg0, m2c_sp);
        func_002728F0(D_005564F4, 0xB);
        func_003BC678(D_006335A0, 0x692031E5, 4);
    }
}
