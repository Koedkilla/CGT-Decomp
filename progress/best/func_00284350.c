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
M2C_UNK func_00284018();                /* extern */
M2C_UNK func_003BC678();       /* extern */
M2C_UNK func_004C55F0();                      /* extern */
extern s32 D_00556704;
extern void *D_005627C8;
extern s32 D_006335A0;

void func_00284350(s32 arg0) {
    s16 temp_5;
    void *temp_16;
    void *temp_3;

    if (arg0 == 1) {
        func_003BC678(D_006335A0, 0x4DF44DC5, 4);
        return;
    }
    func_004C55F0(m2c_sp);
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    temp_5 = M2C_FIELD(temp_3, s16 *, 0x1A0);
    temp_16 = D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x1B0);
    M2C_FIELD((temp_3 + 0x1B0), M2C_UNK (**)(void *, void *, s32), 4)(temp_16, m2c_sp, M2C_FIELD(temp_3, s32 (**)(void *, s16), 0x1A4)(D_005627C8 + temp_5, temp_5));
    func_00284018(D_00556704, 0);
}
