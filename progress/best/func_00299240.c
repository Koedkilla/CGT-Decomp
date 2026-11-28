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
M2C_UNK func_00296A98();                      /* extern */
M2C_UNK func_002A4BE0();           /* extern */
M2C_UNK func_004DB358(); /* extern */
s64 func_004DD340();                        /* extern */
s64 func_004DD8C0();                /* extern */
s32 func_004DD9F0();         /* extern */
extern M2C_UNK D_0055C9C0;
extern M2C_UNK D_0055C9D0;
extern s64 D_0055C9E8;
extern M2C_UNK D_005FBB50;
extern s64 D_00634A78;
extern s32 D_00634A80;
extern M2C_UNK func_00299308;

s32 func_00299240(void) {
    s32 temp_2;
    s64 temp_2_2;

    func_004DB358(&D_005FBB50, 0x430C, 0, 0, m2c_sp, 8, 0);
    func_00296A98(m2c_sp);
    func_002A4BE0(m2c_sp, &D_0055C9D0);
    M2C_FIELD(&D_0055C9C0, s64 *, 0) = (s64) M2C_FIELD(&D_0055C9D0, s64 *, 0);
    M2C_FIELD(&D_0055C9C0, s64 *, 8) = (s64) M2C_FIELD(&D_0055C9D0, s64 *, 8);
    D_0055C9E8 = func_004DD340(M2C_FIELD(&D_0055C9D0, s64 *, 8), M2C_FIELD(&D_0055C9D0, s64 *, 0));
    temp_2_2 = func_004DD8C0(0, 0x2710);
    D_00634A78 = temp_2_2;
    temp_2 = func_004DD9F0(temp_2_2, &func_00299308, 0);
    D_00634A80 = temp_2;
    return (temp_2 > -1) ? 0 : -1;
}
