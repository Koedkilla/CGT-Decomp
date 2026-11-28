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

M2C_UNK func_004C71CC();               /* extern */
M2C_UNK func_004C7374();      /* extern */
M2C_UNK func_004C8D88();    /* extern */
extern M2C_UNK D_00620C28;

s32 func_00514240(s32 arg0, u32 arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5, s32 *arg6, s32 arg7, s32 arg_sp0, s32 (*arg_sp8)(s32, s32, s32), s32 arg_sp10) {
    s32 sp0;
    s32 sp4;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_7;
    s32 var_17;
    s32 var_19;
    s32 var_21;
    s32 var_6;

    var_21 = arg0;
    var_19 = arg2;
    sp0 = arg5;
    sp4 = 0;
    if ((var_21 == 0) || (var_19 == 0) || (arg1 & 1)) {
        *arg3 = 0;
        return 0x80000004;
    }
    if (arg1 == 0) {
        *arg3 = 0;
        goto block_22;
    }
    temp_5 = *arg3;
    if (temp_5 == 0) {
        *arg3 = 0;
        goto block_22;
    }
    temp_7 = (s32) (arg1 + (arg1 >> 0x1F)) >> 1;
    var_6 = temp_7 / arg7;
    if (*arg6 != 0) {
        var_6 = ((temp_5 % arg_sp0) != 0) ? (var_6 + 1) : var_6;
    }
    temp_6 = var_6 * arg_sp0;
    if (temp_5 >= temp_6) {
        var_17 = temp_7;
        func_004C7374(var_19, 0, temp_5, temp_7);
        *arg3 = 0;
loop_18:
        temp_4 = *arg6;
        temp_5_2 = var_21;
        temp_16 = arg7 - temp_4;
        temp_16_2 = (var_17 < temp_16) ? var_17 : temp_16;
        temp_3 = temp_16_2 * 2;
        var_17 -= temp_16_2;
        var_21 += temp_3;
        func_004C71CC((temp_4 * 2) + arg4, temp_5_2, temp_3);
        temp_5_3 = var_19;
        temp_2 = *arg6 + temp_16_2;
        *arg6 = temp_2;
        if (temp_2 == arg7) {
            var_19 += arg_sp0;
            temp_2_2 = arg_sp8(arg4, temp_5_3, arg_sp10);
            *arg6 = 0;
            sp4 += temp_2_2;
            func_004C7374(arg4, 0, sp0);
            goto loop_18;
        }
        *arg3 = sp4;
block_22:
        return 0;
    }
    func_004C8D88(&D_00620C28, temp_5, temp_6, temp_7);
    *arg3 = 0;
    return 0x80000004;
}
