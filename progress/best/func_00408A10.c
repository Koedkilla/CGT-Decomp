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
s32 func_004099C8();            /* extern */
M2C_UNK func_00548908();                      /* extern */

s32 func_00408A10(s32 arg0, u16 *arg1) {
    s128 sp20;
    s128 *var_16;
    s128 *var_4;
    s128 temp_2;
    s32 var_5;
    u16 temp_3;

    func_00548908(m2c_sp);
    temp_3 = *arg1;
    var_5 = 0;
    if (temp_3 != 0) {
        var_16 = arg1 + 0x14;
        var_4 = &sp20;
        do {
            temp_2 = *var_16;
            var_5 += 1;
            var_16 += 0x10;
            *var_4 = temp_2;
            var_4 += 0x10;
        } while (var_5 < (s32) temp_3);
    }
    return func_004099C8(arg0, m2c_sp, 0) >= 3;
}
