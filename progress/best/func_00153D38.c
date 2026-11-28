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

M2C_UNK func_00153DA8();               /* extern */
M2C_UNK func_00155FB8();                            /* extern */
M2C_UNK func_004BD898();                    /* extern */

void func_00153D38(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_4;
    s32 var_4_2;
    s32 var_5;
    s32 var_6;

    func_00155FB8();
    temp_2 = arg0 + 0x1FCC;
    var_5 = arg0 + 0x3F34;
    if (temp_2 != 0) {
        var_2 = arg0 + 0x64;
        if (temp_2 != var_5) {
            var_4 = arg0 + 0x3F3C;
loop_3:
            var_4 -= 0x648;
            var_5 -= 0x648;
            temp_6 = arg0 + 0x1FCC;
            if (var_4 != 0) {
                var_2_2 = var_5 + 0x648;
                if (var_4 != var_2_2) {
                    do {
                        var_2_2 -= 0x28;
                    } while (var_4 != var_2_2);
                    if (temp_6 == var_5) {
                        goto block_8;
                    }
                    goto loop_3;
                }
            }
            func_00153DA8(var_4, var_5, temp_6);
            return;
        }
        goto block_9;
    }
block_8:
    var_2 = arg0 + 0x64;
block_9:
    temp_5 = arg1 & 1;
    if (var_2 != 0) {
        var_6 = arg0 + 0x1FCC;
        if (var_2 != var_6) {
            var_4_2 = (arg0 + 0x1FD4) - 0x648;
loop_12:
            var_6 -= 0x648;
            if (var_4_2 != 0) {
                temp_2_2 = var_6 + 0x648;
                if (var_4_2 != temp_2_2) {
                    var_2_3 = temp_2_2 - 0x28;
loop_15:
                    if (var_4_2 != var_2_3) {
                        var_2_3 -= 0x28;
                        goto loop_15;
                    }
                }
            }
            if (var_2 != var_6) {
                var_4_2 -= 0x648;
                goto loop_12;
            }
        }
    }
    if (temp_5 != 0) {
        func_004BD898(arg0, temp_5);
    }
}
