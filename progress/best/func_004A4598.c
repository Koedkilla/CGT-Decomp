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
M2C_UNK func_0049CEB0();                      /* extern */
M2C_UNK func_0049CEC8();             /* extern */
M2C_UNK func_0049E200(); /* extern */
M2C_UNK func_004A41B8();            /* extern */
s32 func_004A42B8();                     /* extern */
s32 func_004A4498();                     /* extern */

s32 func_004A4598(s32 arg0) {
    M2C_UNK sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 var_2;

    func_0049CEB0(m2c_sp);
    func_0049E200(arg0, &sp20, &sp24, &sp28, &sp2C);
    if ((sp28 == 1) || (sp2C == 1)) {
        var_2 = func_004A42B8(m2c_sp, arg0);
    } else {
        var_2 = func_004A4498(m2c_sp, arg0);
    }
    if (var_2 != 0) {
        if (sp24 == 1) {
            func_004A41B8(m2c_sp, var_2, arg0);
        }
    }
    func_0049CEC8(m2c_sp, 2);
    return var_2;
}
