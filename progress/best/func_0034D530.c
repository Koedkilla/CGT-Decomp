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
s32 func_0034BA98();           /* extern */
M2C_UNK func_00350EA8();                 /* extern */
M2C_UNK func_004C7374();    /* extern */

s32 func_0034D530(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_3_5;
    s32 var_3_6;
    s32 var_3_7;
    s32 var_3_8;
    s32 var_3_9;

    var_3 = 2;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_3_2 = 2;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    var_3_3 = 2;
    do {
        var_3_3 -= 1;
    } while (var_3_3 != -1);
    var_3_4 = 2;
    do {
        var_3_4 -= 1;
    } while (var_3_4 != -1);
    var_3_5 = 2;
    do {
        var_3_5 -= 1;
    } while (var_3_5 != -1);
    var_3_6 = 2;
    do {
        var_3_6 -= 1;
    } while (var_3_6 != -1);
    var_3_7 = 2;
    do {
        var_3_7 -= 1;
    } while (var_3_7 != -1);
    var_3_8 = 2;
    do {
        var_3_8 -= 1;
    } while (var_3_8 != -1);
    var_3_9 = 2;
    do {
        var_3_9 -= 1;
    } while (var_3_9 != -1);
    func_004C7374(m2c_sp, 0, 0x360);
    var_2 = 0;
    if (func_0034BA98(arg0, arg1, arg2, m2c_sp) == 1) {
        func_00350EA8(arg0, m2c_sp);
        var_2 = 1;
    }
    return var_2;
}
