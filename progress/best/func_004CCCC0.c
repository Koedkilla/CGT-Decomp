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

u32 func_004D58A8();                  /* extern */
extern s32 D_0057BB00;
extern u8 *D_0057BB04;
extern u8 D_007F41B8;

u32 func_004CCCC0(u8 *arg0, u8 *arg1, u32 arg2, s32 arg3) {
    s32 temp_6;
    u32 temp_2;
    u32 temp_2_2;
    u32 var_16;
    u8 *var_3;

    if (arg3 == 1) {
        temp_2 = func_004D58A8(&D_007F41B8, D_0057BB00);
        D_0057BB00 = 0;
        D_0057BB04 = &D_007F41B8;
        return temp_2;
    }
    var_16 = 0;
    if (arg2 != 0) {
        var_3 = arg1;
loop_5:
        *D_0057BB04 = *var_3;
        temp_6 = D_0057BB00 + 1;
        D_0057BB00 = temp_6;
        D_0057BB04 += 1;
        if ((temp_6 < 0x80) || (temp_2_2 = func_004D58A8(arg0, (s32) &D_007F41B8, temp_6), D_0057BB04 = &D_007F41B8, D_0057BB00 = 0, (temp_2_2 != 0))) {
            var_16 += 1;
            var_3 = arg1 + var_16;
            if (var_16 >= arg2) {
                goto block_8;
            }
            goto loop_5;
        }
        return 0U;
    }
block_8:
    return var_16;
}
