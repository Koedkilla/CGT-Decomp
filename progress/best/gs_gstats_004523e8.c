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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0044BE88();      /* extern */
s8 *func_004CA198();                         /* extern */
extern M2C_UNK D_00613240;
extern M2C_UNK D_00613278;
extern s32 *D_007A8918;
extern M2C_UNK func_00452A50;

s8 *func_004523E8(s32 *arg0) {
    s8 *sp0;
    s32 sp4;
    s32 sp8;
    s32 *var_16;
    s8 *temp_2;

    var_16 = arg0;
    if (var_16 == NULL) {
        var_16 = D_007A8918;
        if (var_16 == NULL) {
            func_003543E8(&D_00613240, 0x6E, &D_00613278);
        }
    }
    temp_2 = func_004CA198(0x80);
    *temp_2 = 0;
    sp0 = temp_2;
    sp4 = 0x80;
    sp8 = 0;
    func_0044BE88(*var_16, &func_00452A50, m2c_sp);
    return temp_2;
}
