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
s32 func_00448C38();             /* extern */
s32 func_00448D40();                     /* extern */
M2C_UNK func_00449720();                            /* extern */
s32 func_0044AF68();            /* extern */
M2C_UNK func_0044B138();            /* extern */

s32 func_0044A3E8(void *arg0, u8 *arg1, s32 arg2) {
    s32 temp_21;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_18;
    s32 var_19;
    u8 *var_16;
    u8 temp_22;
    void *temp_18;

    var_18 = arg2 - 1;
    temp_22 = *arg1;
    var_16 = arg1 + 1;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_00449720();
    }
    temp_2 = func_0044AF68(8, temp_22, 0);
    M2C_FIELD(arg0, s32 *, 8) = temp_2;
    if (temp_2 == 0) {
        return 5;
    }
    var_19 = 0;
    if (temp_22 != 0) {
loop_6:
        temp_21 = var_18 - 1;
        if (var_18 >= 2) {
            temp_18 = var_16 + 1;
            temp_2_2 = func_00448D40(temp_18, temp_21);
            if (temp_2_2 != -1) {
                var_19 += 1;
                var_18 = temp_21 - temp_2_2;
                func_0044B138(M2C_FIELD(arg0, s32 *, 8), m2c_sp, func_00448C38(arg0, temp_18, (s32) *var_16));
                var_16 += temp_2_2 + 1;
                if (var_19 >= (s32) temp_22) {
                    goto block_9;
                }
                goto loop_6;
            }
        }
        return 4;
    }
block_9:
    return 0;
}
