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
M2C_UNK func_0049DC88();   /* extern */
M2C_UNK func_0049DD10();   /* extern */
extern M2C_UNK D_00616158;
extern M2C_UNK D_00616180;
extern M2C_UNK D_00616188;
extern M2C_UNK D_00616190;

void func_0049F188(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK sp20;
    M2C_UNK sp30;
    s32 var_17;

    if (arg1 > 0) {
        var_17 = arg1;
        do {
            func_0049DC88(arg0, &D_00616180, m2c_sp);
            var_17 -= 1;
            func_0049DC88(arg0, &D_00616158, &sp10);
            func_0049DC88(arg0, &D_00616188, &sp20);
            func_0049DD10(arg0, &D_00616190, &sp30);
        } while (var_17 != 0);
    }
}
