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
M2C_UNK func_004C7848();            /* extern */
s8 *func_004D3CF8(); /* extern */

void func_004D3210(u8 *arg1, s32 arg2, s32 arg3, s32 arg5, s32 arg6) {
    s32 sp0;
    M2C_UNK sp4;
    M2C_UNK sp8;
    s32 temp_3;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s8 *temp_6;
    s8 *var_5;
    u8 *var_16;
    u8 var_4;

    var_16 = arg1;
    var_17 = arg3;
    var_5 = func_004D3CF8(arg2, arg6, m2c_sp, &sp4, &sp8);
    temp_6 = var_5;
    if (sp0 == 0x270F) {
        func_004C7848(var_16, var_5, temp_6);
        return;
    }
    var_4 = (u8) *var_5;
    if (*var_5 != 0) {
        if (sp0 > 0) {
loop_4:
            var_5 += 1;
            *var_16 = var_4;
            temp_3 = sp0 - 1;
            var_16 += 1;
            sp0 = temp_3;
            var_4 = (u8) *var_5;
            if (*var_5 != 0) {
                if (temp_3 > 0) {
                    goto loop_4;
                }
            }
            goto block_6;
        }
    } else {
block_6:
        var_2 = sp0;
        if (var_2 > 0) {
            do {
                *var_16 = 0x30;
                var_2 -= 1;
                var_16 += 1;
            } while (var_2 > 0);
            sp0 = var_2;
        }
    }
    if ((arg5 != 0) || (*var_5 != 0)) {
        if (var_5 == temp_6) {
            *var_16 = 0x30;
            var_16 += 1;
        }
        *var_16 = 0x2E;
        var_16 += 1;
        if (sp0 < 0) {
            var_2_2 = sp0;
            if (var_17 > 0) {
loop_17:
                *var_16 = 0x30;
                var_2_2 += 1;
                var_16 += 1;
                var_17 -= 1;
                if (var_2_2 < 0) {
                    if (var_17 > 0) {
                        goto loop_17;
                    }
                }
                sp0 = var_2_2;
            }
        }
        if (*var_5 != 0) {
            if (var_17 > 0) {
                *var_16 = (u8) *var_5;
loop_23:
                var_5 += 1;
                var_16 += 1;
                var_17 -= 1;
                if (*var_5 != 0) {
                    if (var_17 > 0) {
                        *var_16 = (u8) *var_5;
                        goto loop_23;
                    }
                }
                goto block_27;
            }
        } else {
block_27:
            if (var_17 > 0) {
                do {
                    *var_16 = 0x30;
                    var_17 -= 1;
                    var_16 += 1;
                } while (var_17 > 0);
            }
        }
    }
    *var_16 = 0;
}
