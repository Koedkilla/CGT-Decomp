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
s32 func_0014EE88();                  /* extern */
M2C_UNK func_002728F0();                /* extern */
M2C_UNK func_003BC678();       /* extern */
M2C_UNK func_004C55F0();                 /* extern */
extern s32 D_005564F4;
extern void *D_005627C8;
extern M2C_UNK D_00627098;
extern s32 D_006270A0;
extern s32 D_006335A0;

void func_00284018(s32 arg1) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    if (arg1 == 1) {
        func_004C55F0(m2c_sp, func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC)) + 0x4E4);
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        var_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32, M2C_UNK, void *, void *), 0x1D4)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x1D0), M2C_FIELD(&D_00627098, s32 *, 8), 0, m2c_sp, D_005627C8);
    } else {
        temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        var_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x1D4)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x1D0), D_006270A0, 1, 0, D_005627C8);
    }
    if (var_2 >= 0) {
        func_002728F0(D_005564F4, 0x16);
        func_003BC678(D_006335A0, 0x692031E5, 4);
    }
}
