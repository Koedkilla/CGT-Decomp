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
M2C_UNK func_003543E8(); /* extern */
s32 func_0042DF48();           /* extern */
s32 func_0042E148(); /* extern */
s32 func_0044B0C8();                             /* extern */
extern M2C_UNK D_0060E500;
extern M2C_UNK D_0060E5E0;
extern M2C_UNK D_0060E608;

s32 func_0042E320(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 var_16;
    s32 var_18;
    s32 var_2;

    var_16 = arg3;
    if (M2C_FIELD(arg1, s32 *, 0x2C) == 0) {
        func_003543E8(&D_0060E500, 0xFF, &D_0060E5E0);
    }
    var_18 = 0;
    if (var_16 == 0) {
        goto block_12;
    }
    if ((M2C_FIELD(arg1, s32 *, 0x34) == M2C_FIELD(arg1, s32 *, 0x38)) && (func_0044B0C8(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
loop_7:
        var_2 = func_0042E148(arg0, M2C_FIELD(arg1, s32 *, 8), arg2 + var_18, var_16, m2c_sp, &sp4, &D_0060E608);
        if (var_2 == 0) {
            if ((sp4 == 0) || (var_16 -= sp4, var_18 += sp4, (var_16 == 0))) {
                goto block_10;
            }
            goto loop_7;
        }
    } else {
block_10:
        if ((var_16 == 0) || (var_2 = func_0042DF48(arg0, arg1 + 0x2C, arg2 + var_18, var_16), (var_2 == 0))) {
block_12:
            var_2 = 0;
        }
    }
    return var_2;
}
