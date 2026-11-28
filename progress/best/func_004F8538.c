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
s32 func_00298AB8();                /* extern */
M2C_UNK func_00298D68();                         /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_004C7E28();        /* extern */

s32 func_004F8538(s32 arg0, s32 arg1) {
    u16 sp10;
    s32 temp_2;
    s32 var_16;
    u16 var_2;

    temp_2 = func_00296B10(2, 2, 0);
    if (temp_2 < 0) {
        return -1;
    }
    func_004C7374(m2c_sp, 0, 0x20);
    func_004C7E28(m2c_sp, arg0, 0x10);
    var_16 = func_00298AB8(temp_2, (0xC020 << 0x10) | 0x6911, m2c_sp);
    if ((var_16 >= 0) && (((arg1 > 0) && (var_2 = sp10 | 1, ((sp10 & 1) == 0))) || ((arg1 == 0) && (var_2 = sp10 & 0xFFFE, ((sp10 & 1) != 0))))) {
        sp10 = var_2;
        var_16 = func_00298AB8(temp_2, (0x8020 << 0x10) | 0x6910, m2c_sp);
    }
    func_00298D68(temp_2);
    return var_16;
}
