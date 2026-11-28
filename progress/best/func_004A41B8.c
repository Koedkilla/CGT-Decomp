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
s32 func_00468680();                             /* extern */
s32 func_00468688();                             /* extern */
M2C_UNK func_00468690();             /* extern */
s32 func_0046E650();                             /* extern */
s32 func_0049D068(); /* extern */
M2C_UNK func_0049D140();                         /* extern */
M2C_UNK func_0049D180();         /* extern */
M2C_UNK func_0049D1F0();                    /* extern */
M2C_UNK func_004C7848();                 /* extern */
extern M2C_UNK D_006165D0;
extern M2C_UNK D_00616608;

void func_004A41B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp200;
    s32 sp210;
    s32 var_19;

    if (arg1 != 0) {
        func_004C7848(m2c_sp, arg2);
        func_00379180(m2c_sp, &D_00616608);
        sp210 = func_00468680(arg1);
        if (func_0049D068(arg0, m2c_sp, &D_006165D0, 1) != 0) {
            var_19 = 0;
            func_0049D180(arg0, &sp210, 4);
            func_0049D1F0(arg0, func_0046E650(func_00468688(arg1)));
loop_4:
            if (var_19 < func_00468680(arg1)) {
                func_00468690(arg1, var_19, &sp200);
                var_19 += 1;
                func_0049D180(arg0, &sp200, 8);
                goto loop_4;
            }
            func_0049D140(arg0);
        }
    }
}
