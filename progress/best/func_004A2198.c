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
M2C_UNK func_00379180();           /* extern */
s32 func_0046C650();                             /* extern */
s32 func_0049D068(); /* extern */
M2C_UNK func_0049D140();                         /* extern */
M2C_UNK func_004A1B88();               /* extern */
M2C_UNK func_004C7848();                 /* extern */
extern M2C_UNK D_00616070;
extern M2C_UNK D_00616330;

void func_004A2198(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_004C7848(m2c_sp, func_0046C650(arg1));
        func_00379180(m2c_sp, &D_00616330);
        if (func_0049D068(arg0, m2c_sp, &D_00616070, 0) != 0) {
            func_004A1B88(arg0, arg1, arg2);
            func_0049D140(arg0);
        }
    }
}
