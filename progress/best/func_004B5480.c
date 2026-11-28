/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_004B5570(s32);                             /* extern */
s32 *func_004B5578(s32);                            /* extern */

s32 func_004B5480(s32 arg0, s32 arg1, u32 *arg2) {
    s32 *temp_16;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    u32 var_18;
    u32 var_21;

    var_19 = arg0;
    var_21 = 0;
    if (*arg2 != 0) {
loop_2:
        var_17 = arg1;
        var_2 = 1;
        if (var_17 != 0) {
            if (var_19 != 0) {
                var_18 = 0;
                if (*arg2 != 0) {
loop_5:
                    temp_16 = func_004B5578(var_19);
                    if (*temp_16 == *func_004B5578(var_17)) {
                        var_2 = 1;
                    } else {
                        var_18 += 1;
                        var_17 = func_004B5570(var_17);
                        if (var_18 >= (u32) *arg2) {
                            goto block_8;
                        }
                        goto loop_5;
                    }
                } else {
block_8:
                    var_21 += 1;
                    var_19 = func_004B5570(var_19);
                    if (var_21 >= (u32) *arg2) {
                        goto block_9;
                    }
                    goto loop_2;
                }
            }
        }
    } else {
block_9:
        var_2 = 0;
    }
    return var_2;
}
