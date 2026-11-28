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
s32 func_0028D360();                    /* extern */
s32 func_0028D8F0();                   /* extern */
M2C_UNK func_004C7848();                  /* extern */
s64 func_004D31A0();                             /* extern */
M2C_UNK func_004D33C0(); /* extern */
s8 *func_004D3CF8(); /* extern */

u8 *func_004D3750(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, s8 arg4, s32 arg5) {
    s32 sp0;
    M2C_UNK sp4;
    M2C_UNK sp8;
    M2C_UNK var_6;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_17;
    s32 var_18;
    s8 *var_5;
    u8 *temp_21;
    u8 *var_16;
    u8 var_4;

    var_16 = arg3;
    var_18 = arg1;
    var_17 = arg2;
    temp_21 = var_16;
    if (func_0028D8F0(var_18, 0, arg4 << 0x18) < 0) {
        var_18 = func_0028D360(0, var_18);
    }
    if (func_0028D8F0(var_18, 0) == 0) {
        M2C_FIELD(temp_21, s8 *, 1) = 0;
        M2C_FIELD(temp_21, u8 *, 0) = 0x30;
        goto block_41;
    }
    if ((func_0028D8F0(var_18, (((((0xFC68 << 0x10) | 0xDB8B) << 0x10) | 0xAC71) << 0xE) | 0x32D) <= 0) || (func_0028D8F0(var_18, func_004D31A0(var_17)) >= 0)) {
        func_004D33C0(arg0, temp_21, var_18, var_17 - 1, arg4, arg5);
        goto block_41;
    }
    if (func_0028D8F0(var_18, 0xFFC0 << 0x2E) < 0) {
        var_6 = 3;
    } else {
        var_6 = 2;
    }
    var_5 = func_004D3CF8(arg0, var_18, var_6, var_17, m2c_sp, &sp4, &sp8);
    if (sp0 != 0x270F) {
        var_4 = (u8) *var_5;
        if (*var_5 != 0) {
            if (sp0 > 0) {
loop_16:
                *var_16 = var_4;
                var_5 += 1;
                var_16 += 1;
                var_17 -= 1;
                temp_3 = sp0 - 1;
                sp0 = temp_3;
                var_4 = (u8) *var_5;
                if (*var_5 != 0) {
                    if (temp_3 > 0) {
                        goto loop_16;
                    }
                }
                goto block_18;
            }
        } else {
block_18:
            if ((sp0 > 0) && (var_17 > 0)) {
loop_21:
                *var_16 = 0x30;
                var_17 -= 1;
                var_16 += 1;
                temp_2 = sp0 - 1;
                sp0 = temp_2;
                if (temp_2 > 0) {
                    if (var_17 > 0) {
                        goto loop_21;
                    }
                }
            }
        }
        if ((arg5 != 0) || (*var_5 != 0)) {
            if (var_16 == temp_21) {
                var_16 = temp_21 + 1;
                M2C_FIELD(temp_21, u8 *, 0) = 0x30;
            }
            *var_16 = 0x2E;
            var_16 += 1;
            if ((sp0 < 0) && (var_17 > 0)) {
loop_29:
                *var_16 = 0x30;
                var_17 -= 1;
                var_16 += 1;
                temp_2_2 = sp0 + 1;
                sp0 = temp_2_2;
                if (temp_2_2 < 0) {
                    if (var_17 <= 0) {

                    } else {
                        goto loop_29;
                    }
                }
            }
loop_33:
            if (*var_5 != 0) {
                if (var_17 > 0) {
                    *var_16 = (u8) *var_5;
                    var_5 += 1;
                    var_16 += 1;
                    var_17 -= 1;
                    goto loop_33;
                }
            }
            if ((arg5 != 0) && (var_17 > 0)) {
                do {
                    *var_16 = 0x30;
                    var_17 -= 1;
                    var_16 += 1;
                } while (var_17 > 0);
            }
        }
        *var_16 = 0;
block_41:
        return temp_21;
    }
    func_004C7848(var_16, var_5);
    return var_16;
}
