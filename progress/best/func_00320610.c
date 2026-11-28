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
u16 *func_003204B0();             /* extern */
extern M2C_UNK D_0055FDB8;

void func_00320610(s32 arg0, u16 *arg1, u16 **arg2) {
    u16 *sp0;
    s32 temp_4;
    u16 *var_2;
    u16 *var_5;
    u16 temp_3;
    u16 temp_3_2;
    u32 var_6;

    var_5 = arg1;
    var_2 = *arg2;
loop_8:
    sp0 = var_2;
loop_9:
    temp_3 = *var_5;
    if (temp_3 != 0) {
        var_6 = 0;
        if (temp_3 == 0x5B) {
            var_5 = func_003204B0(arg0, var_5, m2c_sp);
        } else {
            do {
                temp_4 = var_6 * 4;
                var_6 += 1;
                if (*var_5 == *(temp_4 + &D_0055FDB8)) {
                    *var_5 = M2C_FIELD((&D_0055FDB8 + temp_4), u16 *, 2);
                }
            } while (var_6 < 2U);
            temp_3_2 = *var_5;
            var_5 += 2;
            *sp0 = temp_3_2;
            var_2 = sp0 + 2;
            goto loop_8;
        }
        goto loop_9;
    }
    *sp0 = 0;
}
