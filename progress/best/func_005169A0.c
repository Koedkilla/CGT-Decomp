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
M2C_UNK func_00515F40();                      /* extern */
M2C_UNK func_00516500();               /* extern */
M2C_UNK func_00516760();      /* extern */

void func_005169A0(s64 *arg1) {
    s32 temp_6;
    s32 var_7;
    s64 *var_5;
    s64 temp_2;
    s64 var_4;
    s64 var_4_2;

    func_00515F40(m2c_sp);
    func_00516500(m2c_sp, arg1);
    var_5 = arg1;
    var_7 = 7;
    do {
        var_4 = *var_5;
        temp_2 = var_4;
        if (var_4 < 0) {
            var_4 = 0 - var_4;
        }
        temp_6 = temp_2 < 0;
        if (var_4 < 0x5666) {
            var_4_2 = var_4 >> 1;
        } else if (var_4 >= 0x799A) {
            var_4_2 = (var_4 - 0x6600) * 4;
        } else {
            var_4_2 = var_4 - 0x2B33;
        }
        var_7 -= 1;
        *var_5 = (temp_6 != 0) ? (0 - var_4_2) : var_4_2;
        var_5 += 8;
    } while (var_7 >= 0);
    func_00516760(arg1, var_5, temp_6, var_7);
}
