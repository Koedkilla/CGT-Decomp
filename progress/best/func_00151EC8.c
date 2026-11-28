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
M2C_UNK func_00376AA8();                         /* extern */
s32 func_003796D8();                    /* extern */
s32 func_00379BE0();                             /* extern */
M2C_UNK func_00379C30(); /* extern */
s32 func_003EAC40();                                /* extern */
M2C_UNK func_004A58A0();        /* extern */
s32 func_004BD828();           /* extern */
M2C_UNK func_004C71CC();               /* extern */
extern s32 D_00551F44;
extern s32 D_00551F74;
extern s32 D_00551F78;
extern s32 D_00551F7C;
extern s32 D_00551F80;
extern s32 D_00551F84;
extern void *D_005520A4;
extern void *D_005627C8;
extern s32 D_0057A6E4;
extern M2C_UNK D_005EE2B8;
extern M2C_UNK D_005EE2C0;
extern M2C_UNK D_005EE2D0;
extern M2C_UNK D_005EE2D8;
extern s32 D_00627388;
extern s32 D_00627794;
extern s32 D_00627798;

void func_00151EC8(void) {
    s32 sp0;
    M2C_UNK sp4;
    s32 *var_3;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_6_2;
    u32 temp_5;
    u32 var_4;
    void *temp_3;

    if (func_003EAC40() == 1) {
        func_004A58A0(&D_005EE2B8, &D_005EE2C0);
    } else {
        func_004A58A0(&D_005EE2D0, &D_005EE2D8);
    }
    var_4 = 0;
    var_3 = &D_00627388;
    do {
        *var_3 = 0;
        var_4 += 1;
        var_3 += 4;
    } while (var_4 < 9U);
    temp_17 = D_00551F44;
    temp_2 = func_003796D8(temp_17, 2);
    if (temp_2 != 0) {
        D_00627798 = func_00379BE0(temp_2);
        func_00376AA8(temp_2);
    }
    temp_2_2 = func_004BD828(D_00627798, 0x4F, 0x40);
    sp0 = 0;
    D_00627794 = temp_2_2;
    func_00379C30(temp_17, m2c_sp, &sp4, D_0057A6E4, 0x13);
    func_004C71CC(D_00627794, sp0, D_00627798);
    temp_5 = (u32) (D_00627798 + 0x3FF) >> 0xA;
    temp_6 = temp_5 + 6;
    D_00551F74 = temp_6;
    temp_5_2 = temp_5 + 7;
    D_00551F78 = temp_6 + ((u32) (M2C_FIELD(D_005520A4, s32 *, 0x94) + 0x3FF) >> 0xA);
    D_00551F80 = temp_5_2;
    temp_6_2 = temp_6 + ((u32) (M2C_FIELD(D_005520A4, s32 *, 0x9C) + 0x3FF) >> 0xA);
    D_00551F7C = temp_6_2;
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    D_00551F84 = D_00551F74 + ((u32) (M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, void *, void *), 0x7C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x78), temp_5_2, temp_6_2, D_005520A4, D_005627C8) + 0x3FF) >> 0xA);
}
