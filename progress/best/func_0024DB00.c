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
M2C_UNK func_00246B38();                         /* extern */
M2C_UNK func_0024D3D0();              /* extern */
M2C_UNK func_00275848();                      /* extern */
void *func_00371E20();                       /* extern */
M2C_UNK func_00371FC0();                /* extern */
M2C_UNK func_00372018();                /* extern */
M2C_UNK func_00372088();                /* extern */
M2C_UNK func_003C1250();             /* extern */
M2C_UNK func_003C14B8();              /* extern */
s32 func_003C1C00();                 /* extern */
M2C_UNK func_003CA398();                /* extern */
M2C_UNK func_003D7630();             /* extern */
M2C_UNK func_003D7658();                /* extern */
M2C_UNK func_004C7374();    /* extern */
extern void *D_005514F4;
extern void *D_0055FA44;
extern u8 D_005623E8;
extern void *D_005627C8;
extern void *D_00632834;

void func_0024DB00(void *arg0) {
    s32 spB0;
    s32 temp_18;
    s32 temp_19;
    s32 var_2;
    u8 temp_3_6;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *var_4;
    void *var_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60), 0x1F5, 0);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x6C);
    M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) | 0x8000);
    temp_19 = func_003C1C00(arg0 + 0x24, 0x7259DE82);
    temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x88);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x20C)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0x208), D_005627C8) == 1) {
        M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_4, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        func_003D7658(temp_19, 0x9C1CD499);
    } else {
        M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_4, s32 *, 0x1C) & 0xFFFF7FFF);
        func_003D7658(temp_19, 0x85EFB6A3);
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB8);
    }
    temp_3_5 = M2C_FIELD(D_0055FA44, void **, 0x6C);
    spB0 = 1;
    M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, s32 *, void *), 0x2C)(D_0055FA44 + M2C_FIELD(temp_3_5, s16 *, 0x28), &spB0, D_0055FA44);
    func_00371FC0(M2C_FIELD(arg0, s32 *, 0x64), 0x40);
    func_00372088(M2C_FIELD(arg0, s32 *, 0x64), 1);
    func_00372018(M2C_FIELD(arg0, s32 *, 0x64), 0);
    temp_18 = ((u8) M2C_FIELD(func_00371E20(M2C_FIELD(arg0, s32 *, 0x64), D_005623E8), u8 *, 8) >> 1) & 1;
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_18;
    if (temp_18 == 1) {
        func_003C1250(M2C_FIELD(arg0, void **, 0x74), 1);
        func_003C1250(M2C_FIELD(arg0, void **, 0x70), 1);
        func_003C1250(M2C_FIELD(arg0, void **, 0x7C), 1);
        func_003CA398(M2C_FIELD(arg0, s32 *, 0x90), 0x55);
    } else {
        func_003C1250(M2C_FIELD(arg0, void **, 0x74), 0);
        func_003C1250(M2C_FIELD(arg0, void **, 0x70), 0);
        func_003C1250(M2C_FIELD(arg0, void **, 0x7C), 0);
        func_003CA398(M2C_FIELD(arg0, s32 *, 0x90), 0x56);
    }
    func_00275848(D_00632834);
    if (temp_18 != 1) {
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0xA21953D7);
        var_4 = M2C_FIELD(D_00632834, void **, 0x78);
        var_2 = M2C_FIELD(var_4, s32 *, 0x1C) | 0x8000;
    } else {
        var_4 = M2C_FIELD(D_00632834, void **, 0x78);
        var_2 = M2C_FIELD(var_4, s32 *, 0x1C) & 0xFFFF7FFF;
    }
    M2C_FIELD(var_4, s32 *, 0x1C) = var_2;
    temp_5 = M2C_FIELD(arg0, void **, 0x68);
    temp_2 = M2C_FIELD(temp_5, void **, 0x20);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x14)(temp_5 + M2C_FIELD(temp_2, s16 *, 0x10), temp_5);
    func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, void **, 0x68));
    var_5 = M2C_FIELD(arg0, void **, 0x74);
    temp_3_6 = M2C_FIELD(var_5, u8 *, 0x3C);
    temp_4 = M2C_FIELD(arg0, void **, 0x68);
    if ((temp_3_6 != 1) || (var_5 = M2C_FIELD(arg0, void **, 0x70), (M2C_FIELD(var_5, u8 *, 0x3C) != temp_3_6))) {
        func_003C14B8(temp_4 + 0x40, var_5);
    } else {
        func_003C14B8(temp_4 + 0x40, M2C_FIELD(arg0, void **, 0x6C));
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(temp_3_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_7, s32 *, 0x1C) & 0xFFFF7FFF);
    func_004C7374(m2c_sp, 0, 0xAC);
    temp_3_8 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, void *, M2C_UNK, void *), 0x164)(D_005627C8 + M2C_FIELD(temp_3_8, s16 *, 0x160), m2c_sp, -1, D_005627C8);
    func_0024D3D0(arg0, m2c_sp);
    func_00246B38(M2C_FIELD(arg0, s32 *, 0x8C));
    M2C_FIELD(D_005514F4, s8 *, 8) = 0;
    M2C_FIELD(D_005514F4, s64 *, 0) = 0;
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0xA21953D7);
    temp_4_2 = M2C_FIELD(D_00632834, void **, 0x78);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
}
