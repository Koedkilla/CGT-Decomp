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
M2C_UNK func_0036DDC8();       /* extern */
M2C_UNK func_0036F4D0();                            /* extern */
s32 func_00374F68();                       /* extern */
s32 func_00375210(); /* extern */
extern M2C_UNK D_00646638;

s32 func_0036E500(s32 arg0) {
    s32 temp_2;
    s32 var_17;
    s32 var_19;

    var_19 = 0;
    var_17 = arg0 + 0x2010;
    if (func_00374F68(&D_00646638) == 0) {
        return 0;
    }
loop_2:
    temp_2 = func_00375210(&D_00646638, var_17, 0xF3C, m2c_sp);
    if (temp_2 == -1) {
        func_0036F4D0();
        goto block_6;
    }
    if (temp_2 > 0) {
        func_0036DDC8(arg0, var_17, m2c_sp, temp_2);
        var_19 = 1;
block_6:
        var_17 = arg0 + 0x2010;
        if (temp_2 > 0) {
            goto loop_2;
        }
    }
    return var_19;
}
