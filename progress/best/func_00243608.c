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
s32 func_003C1A50();                    /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5510();           /* extern */
extern void *D_005627C8;
extern M2C_UNK D_005F8230;

s32 func_00243608(s32 arg0, s32 arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *var_5;
    s32 temp_17;
    void *temp_3;

    temp_17 = func_003C1A50(arg0 + 0x40, 0x50CE0997);
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    temp_2 = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xC8), arg1, D_005627C8);
    if (temp_2 == NULL) {
        var_5 = &D_005F8230;
    } else {
        var_5 = temp_2;
    }
    func_004C5510(m2c_sp, var_5);
    func_003D7790(temp_17, m2c_sp);
    return 1;
}
