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
s32 func_00296B10();       /* extern */
s32 func_00298AB8();         /* extern */
M2C_UNK func_00298D68();                         /* extern */
s32 func_0029B1F0();                  /* extern */
s32 *func_002C6BD0();                      /* extern */
M2C_UNK func_004C7374(); /* extern */
M2C_UNK func_004C7E28();     /* extern */

s32 func_004F8628(s32 arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp20;
    s8 sp30;
    s8 sp31;
    M2C_UNK sp34;
    s8 sp50;
    M2C_UNK sp54;
    s32 var_20;
    s32 var_23;

    var_23 = -1;
    var_20 = 0;
    if (arg1 == 2) {
        var_20 = func_00296B10(2, 2, 0);
        if (var_20 < 0) {
            return -1;
        }
        func_004C7374(m2c_sp, 0, 0x20);
        func_004C7E28(m2c_sp, arg0, 0x10);
        if (func_00298AB8(var_20, (0xC020 << 0x10) | 0x6921, m2c_sp, arg1) == 0) {
            func_004C7374(m2c_sp, 0, 0x20);
            func_004C7E28(m2c_sp, arg0, 0x10);
            if (func_00298AB8(var_20, (0x8020 << 0x10) | 0x6919, m2c_sp) >= 0) {
                goto block_7;
            }
        } else if (*func_002C6BD0(m2c_sp) == 0x7D) {
block_7:
            func_004C7374(&sp20, 0, 0x40);
            func_004C7E28(&sp20, arg0, 0x10);
            sp31 = arg1;
            sp30 = 0x10;
            if (func_0029B1F0(arg2, &sp34) != 0) {
                sp50 = 0x10;
                if ((func_0029B1F0(arg3, &sp54) != 0) && (func_00298AB8(var_20, (0x8040 << 0x10) | 0x691A, &sp20) >= 0)) {
                    goto block_10;
                }
            }
        }
        goto block_11;
    }
block_10:
    var_23 = 0;
block_11:
    func_00298D68(var_20);
    return var_23;
}
