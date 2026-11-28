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
s32 func_0029AE50(); /* extern */
M2C_UNK func_004C7374();      /* extern */
s32 func_004F8BE8(); /* extern */

s32 func_004F8DC0(s8 arg0, s32 arg1) {
    s8 sp10;
    s8 sp11;
    M2C_UNK sp14;
    s8 sp20;
    s8 sp21;

    if (arg0 == 2) {
        func_004C7374(m2c_sp, 0, 0x10);
        func_004C7374(&sp10, 0, 0x10);
        func_004C7374(&sp20, 0, 0x10);
        sp21 = arg0;
        sp11 = arg0;
        sp20 = 0x10;
        sp10 = 0x10;
        if (func_0029AE50(2, arg1, &sp14, 0x10, arg0) <= 0) {
            goto block_4;
        }
        return func_004F8BE8();
    }
block_4:
    return -1;
}
