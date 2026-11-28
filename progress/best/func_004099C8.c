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

s32 func_004097D0(s32 *, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
M2C_UNK func_00548908(M2C_UNK *);                   /* extern */
extern M2C_UNK D_007A3BE0;
extern s32 D_007A4020;

s32 func_004099C8(s32 *arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    M2C_UNK *temp_19;
    M2C_UNK *var_16;
    M2C_UNK *var_5;
    M2C_UNK *var_6;
    s32 *var_17_2;
    s32 *var_7;
    s32 temp_3;
    s32 temp_7;
    s32 var_16_2;
    s32 var_17;
    s32 var_21;

    if (D_007A4020 == 0) {
        var_17 = 1;
        var_16 = &D_007A3BE0;
        do {
            var_17 -= 1;
            func_00548908(var_16);
            var_16 += 0x220;
        } while (var_17 != -1);
        D_007A4020 = 1;
    }
    temp_3 = *arg0;
    var_5 = arg1;
    if (temp_3 >= 2) {
        var_21 = 0;
        var_16_2 = 0;
        if ((temp_3 - 1) > 0) {
            var_17_2 = arg0 + 0x10;
loop_7:
            temp_19 = (var_21 * 0x220) + &D_007A3BE0;
            var_16_2 += 1;
            if (func_004097D0(arg0, var_5, temp_19, var_17_2) >= 3) {
                var_5 = temp_19;
                var_21 ^= 1;
                var_17_2 += 0x10;
                if (var_16_2 >= (*arg0 - 1)) {
                    goto block_9;
                }
                goto loop_7;
            }
            return 0;
        }
block_9:
        temp_7 = var_16_2 * 0x10;
        if (arg2 != NULL) {
            var_6 = arg2;
            var_7 = arg0 + (temp_7 + 0x10);
        } else {
            var_7 = arg0 + (temp_7 + 0x10);
            var_6 = (var_21 * 0x220) + &D_007A3BE0;
        }
        goto block_17;
    }
    if (arg2 == NULL) {
        var_5 = arg1;
        var_6 = &D_007A3BE0;
    } else {
        var_5 = arg1;
        var_6 = arg2;
    }
    var_7 = arg0 + 0x10;
block_17:
    return func_004097D0(arg0, var_5, var_6, var_7);
}
