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
s32 func_0042DE78();                 /* extern */
s32 func_0042E148(); /* extern */
s32 func_0044B0C8();                             /* extern */
extern M2C_UNK D_0060E500;
extern M2C_UNK D_0060E5E0;
extern M2C_UNK D_0060E608;

s32 func_0042E268(s32 arg0, void *arg1, s8 arg2) {
    s8 sp0;
    M2C_UNK sp4;
    s32 sp8;
    s32 var_2;

    sp0 = arg2;
    if (M2C_FIELD(arg1, s32 *, 0x2C) == 0) {
        func_003543E8(&D_0060E500, 0xE2, &D_0060E5E0);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x34) == M2C_FIELD(arg1, s32 *, 0x38)) && (func_0044B0C8(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
        var_2 = func_0042E148(arg0, M2C_FIELD(arg1, s32 *, 8), m2c_sp, 1, &sp4, &sp8, &D_0060E608);
        if (var_2 == 0) {
            var_2 = 0;
            if (sp8 == 0) {
                goto block_7;
            }
        }
    } else {
block_7:
        var_2 = func_0042DE78(arg0, arg1 + 0x2C, sp0);
    }
    return var_2;
}
