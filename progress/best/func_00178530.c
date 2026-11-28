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
s32 func_00178580();                                /* extern */
s32 func_0017A280();                     /* extern */
s32 func_0017A310();                  /* extern */
M2C_UNK func_0017A410();                      /* extern */
M2C_UNK func_0017ABF0();                      /* extern */
M2C_UNK func_0017AE98();                      /* extern */
M2C_UNK func_0017B3C8();                 /* extern */

s32 func_00178530(void *arg0, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_17;
    s32 temp_2;
    s32 var_19;
    s32 var_2;

    var_19 = 0;
    var_2 = 0;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xD10) = 0;
        temp_17 = arg3 - 1;
        if (arg3 != 0) {
            sp0 = *(s32 *)((temp_17 * 4) + arg2);
            if (func_0017A310(arg0, m2c_sp) != 0) {
                if (1 != 0) {
                    func_0017B3C8(arg0, sp0);
                }
                temp_2 = func_0017A280(arg0, sp0);
                var_19 = temp_2;
                M2C_FIELD(arg0, s32 *, 0xB8C) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8C) + temp_2);
            }
            if (temp_17 == 0) {
                goto block_7;
            }
            return func_00178580();
        }
block_7:
        func_0017AE98(arg0);
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        func_0017ABF0(arg0);
        func_0017A410(arg0);
        var_2 = var_19;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
