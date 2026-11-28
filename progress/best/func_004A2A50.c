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
M2C_UNK func_0046C658();                    /* extern */
M2C_UNK func_0046D310();                  /* extern */
M2C_UNK func_0049CEB0();                      /* extern */
M2C_UNK func_0049CEC8();             /* extern */
M2C_UNK func_0049E200(); /* extern */
s32 func_0049E250();                /* extern */
M2C_UNK func_0049E578();            /* extern */
s32 func_0049E8A8();      /* extern */
M2C_UNK func_004A2198();            /* extern */
s32 func_004A2230();                /* extern */

s32 func_004A2A50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 temp_2;
    s32 var_2;

    sp30 = 0;
    func_0049CEB0(m2c_sp);
    func_0049E200(arg0, &sp20, &sp24, &sp28, &sp2C);
    if (sp28 == 1) {
        temp_2 = func_0049E8A8(m2c_sp, arg1, arg2, arg3, arg5);
        sp30 = temp_2;
        if (temp_2 != 0) {
            func_0046C658(temp_2, arg0);
            if (arg4 != 0) {
                func_0046D310(&sp30, arg4);
            }
            goto block_8;
        }
    } else {
        if (sp2C == 1) {
            var_2 = func_004A2230(m2c_sp, arg0, arg2);
        } else {
            var_2 = func_0049E250(m2c_sp, arg0, arg2);
        }
        sp30 = var_2;
block_8:
        if (sp30 != 0) {
            if (sp20 == 1) {
                func_004A2198(m2c_sp, sp30, arg2);
            }
            if (sp24 == 1) {
                func_0049E578(m2c_sp, sp30, arg2);
            }
        }
    }
    func_0049CEC8(m2c_sp, 2);
    return sp30;
}
