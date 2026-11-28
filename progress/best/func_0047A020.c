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
M2C_UNK func_004C7848();                 /* extern */
s32 func_004C7960();                          /* extern */
s32 func_004CC268();                  /* extern */
extern M2C_UNK D_0056B118;
extern M2C_UNK D_0056D390;

s32 func_0047A020(s32 arg0) {
    s32 var_16;
    s32 var_4;

    var_16 = 0;
    func_004C7848(m2c_sp, arg0);
    M2C_FIELD((func_004C7960(m2c_sp) + m2c_sp), s8 *, -4) = 0;
loop_1:
    if (func_004CC268(m2c_sp, (var_16 * 0x70) + &D_0056D390) == 0) {
        var_4 = 0;
loop_3:
        if (*(s32 *)((var_4 * 0x10) + &D_0056B118) != var_16) {
            var_4 += 1;
            if (var_4 >= 0x113) {
                goto block_8;
            }
            goto loop_3;
        }
        return var_4;
    }
block_8:
    var_16 += 1;
    if (var_16 >= 0x1E2) {
        return 0;
    }
    goto loop_1;
}
