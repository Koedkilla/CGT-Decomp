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

M2C_UNK func_00139D90(); /* extern */

void func_00139D08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u8 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    void *sp10;
    s32 var_11;
    s32 var_12;
    s32 var_16;
    s32 var_20;
    s32 var_23;
    s32 var_24;
    s32 var_3;
    u8 temp_17;
    u8 var_30;
    u8 var_5;
    u8 var_6;
    u8 var_7;
    u8 var_8_2;
    u8 var_9;
    void *temp_13;
    void *temp_13_2;
    void *temp_13_3;
    void *temp_14;
    void *temp_14_2;
    void *temp_14_3;
    void *temp_15;
    void *temp_15_2;
    void *temp_15_3;
    void *temp_25;
    void *temp_25_2;
    void *var_13;
    void *var_14;
    void *var_15;
    void *var_25;
    void *var_8;

    var_8 = arg4;
    var_9 = arg5;
    var_11 = arg7;
    var_3 = 0;
    sp4 = arg1;
    sp0 = arg0;
    sp8 = arg6;
    spC = var_11;
    if (arg1 > 0) {
loop_1:
        temp_17 = var_9;
        temp_15 = var_8 + arg_sp8;
        temp_13 = temp_15 + arg_sp8;
        temp_14 = temp_13 + arg_sp8;
        if (sp0 > 0) {
            var_23 = var_3 + 1;
            sp10 = var_8 + sp8;
            var_30 = var_9 + spC;
            var_20 = 1;
            temp_15_2 = temp_15 + 1;
            temp_25 = var_8 + 1;
            var_8_2 = M2C_FIELD(temp_13, u8 *, 0);
            temp_13_2 = temp_13 + 1;
            var_7 = M2C_FIELD(temp_14, u8 *, 0);
            var_6 = M2C_FIELD(temp_13, u8 *, 1);
            temp_14_2 = temp_14 + 1;
            var_5 = M2C_FIELD(temp_14, u8 *, 1);
            var_16 = M2C_FIELD(var_8, u8 *, 0) + M2C_FIELD(temp_15, u8 *, 0) + var_8_2 + var_7;
            var_24 = M2C_FIELD(var_8, u8 *, 1) + M2C_FIELD(temp_15, u8 *, 1) + var_6 + var_5;
            var_12 = M2C_FIELD(temp_25, u8 *, 1) + M2C_FIELD(temp_15_2, u8 *, 1) + M2C_FIELD(temp_13_2, u8 *, 1) + M2C_FIELD(temp_14_2, u8 *, 1);
            var_25 = temp_25 + 1 + 1;
            var_15 = temp_15_2 + 1 + 1;
            var_13 = temp_13_2 + 1 + 1;
            var_14 = temp_14_2 + 1 + 1;
            if (arg3 > 1) {
                do {
                    var_20 += 1;
                    temp_25_2 = var_25 + 1;
                    var_9 = M2C_FIELD(var_15, u8 *, 0);
                    var_7 = M2C_FIELD(var_25, u8 *, 1);
                    temp_15_3 = var_15 + 1;
                    var_11 = (s32) M2C_FIELD(var_13, u8 *, 0);
                    var_8_2 = M2C_FIELD(var_15, u8 *, 1);
                    temp_13_3 = var_13 + 1;
                    temp_14_3 = var_14 + 1;
                    var_6 = M2C_FIELD(var_13, u8 *, 1);
                    var_5 = M2C_FIELD(var_14, u8 *, 1);
                    var_12 = var_12 + M2C_FIELD(temp_25_2, u8 *, 1) + M2C_FIELD(temp_15_3, u8 *, 1) + M2C_FIELD(temp_13_3, u8 *, 1) + M2C_FIELD(temp_14_3, u8 *, 1);
                    var_16 = var_16 + M2C_FIELD(var_25, u8 *, 0) + var_9 + var_11 + M2C_FIELD(var_14, u8 *, 0);
                    var_24 = var_24 + var_7 + var_8_2 + var_6 + var_5;
                    var_25 = temp_25_2 + 1 + 1;
                    var_15 = temp_15_3 + 1 + 1;
                    var_13 = temp_13_3 + 1 + 1;
                    var_14 = temp_14_3 + 1 + 1;
                } while (var_20 < arg3);
            }
            M2C_FIELD(temp_17, s8 *, 0) = (s8) (var_16 >> arg2);
            M2C_FIELD(temp_17, s8 *, 1) = (s8) (var_24 >> arg2);
            M2C_FIELD(temp_17, s8 *, 2) = (s8) (var_12 >> arg2);
            M2C_FIELD(temp_17, s8 *, 3) = 0xFF;
            if (sp0 <= 1) {
                goto block_10;
            }
            func_00139D90(sp0, var_5, var_6, var_7, var_8_2, var_9, 1, (u8) var_11);
            return;
        }
        var_23 = var_3 + 1;
        sp10 = var_8 + sp8;
        var_30 = var_9 + spC;
block_10:
        var_3 = var_23;
        var_8 = sp10;
        var_9 = var_30;
        if (var_3 >= sp4) {

        } else {
            goto loop_1;
        }
    }
}
