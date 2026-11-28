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
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();                /* extern */
extern s32 D_006083C8;
extern M2C_UNK D_006083D0;
extern M2C_UNK D_006083E0;
extern s32 D_006083F0;
extern s32 D_006083F8;
extern s32 D_00608400;
extern s32 D_00608408;
extern s32 D_00608410;

s32 func_00392880(s32 *arg0, u32 arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    M2C_UNK sp2C;
    s32 sp30;
    s32 sp34;
    s32 var_2;
    u32 var_17;

    sp30 = 0;
    func_004C6520(&D_006083C8, m2c_sp);
loop_12:
    if (func_004C76FC(m2c_sp, &D_006083D0) != 0) {
        var_2 = 0;
        if (func_004C76FC(m2c_sp, &D_006083E0) == 0) {
            func_004C6520(arg0, &D_006083F0, &sp20);
            func_004C6520(arg0, &D_006083F8, &sp24, &sp28, &sp2C);
            if (arg1 >= 0x18U) {
                func_004C6520(arg0, &D_00608400, &sp30);
            }
            var_17 = 0;
            do {
                func_004C6520(arg0, &D_006083F0, &sp20);
                if (arg1 >= 0x2BU) {
                    func_004C6520(arg0, &D_00608408, &sp34, &sp20);
                }
                var_17 += 1;
            } while (var_17 < 5U);
            func_004C6520(arg0, &D_006083C8, m2c_sp);
            if (sp30 & 0x80) {
                func_004C6520(arg0, &D_006083C8, m2c_sp);
            }
            func_004C6520(arg0, &D_00608410, m2c_sp);
            goto loop_12;
        }
    } else {
        var_2 = 1;
    }
    return var_2;
}
