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
M2C_UNK func_003D7790();            /* extern */
M2C_UNK func_004C7374();       /* extern */
extern void *D_005627C8;

void func_00128968(void *arg0) {
    void *temp_3;

    func_003D7790(M2C_FIELD(arg0, s32 *, 0x78), m2c_sp, 0);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0x7C), m2c_sp);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0x80), m2c_sp);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0x88), m2c_sp);
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    func_004C7374(M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x8C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x88), D_005627C8), 0, 0x70);
}
