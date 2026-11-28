/* machine draft (m2c), tried by autopilot */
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

s32 func_0051BD40(s32);                             /* extern */
s32 func_0051BDE8(s32);                             /* extern */
extern s16 D_0057FE80;

s32 func_0051C928(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 *arg5) {
    s16 *var_5;
    s16 *var_9;
    s16 temp_2;
    s16 var_2_2;
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 temp_7;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_6;
    s8 var_2_5;
    s8 var_5_2;

    temp_17 = func_0051BD40(((s32) ((arg0 < -0x7FFF) ? -1 : arg0) >> 1) * 8) & 0xFF;
    temp_7 = arg4 - 1;
    temp_2 = (func_0051BDE8(temp_17) >> 2) - arg1;
    var_6 = 0;
    var_2_2 = temp_2;
    if (temp_2 < 0) {
        var_2_2 = -var_2_2;
    }
    var_5 = &D_0057FE80 + 2;
    temp_4 = (s32) (var_2_2 << 0x10) >> 0x11;
    if (temp_4 >= D_0057FE80) {
loop_3:
        var_6 += 1;
        var_2_3 = var_6 << 0x10;
        if (var_6 < 0xF) {
            var_5 += 2;
            if (temp_4 < *var_5) {
                goto block_5;
            }
            goto loop_3;
        }
    } else {
block_5:
        var_2_3 = var_6 << 0x10;
    }
    temp_2_2 = var_2_3 >> 0x10;
    var_9 = arg5;
    var_5_2 = 0;
    if (temp_7 > 0) {
loop_10:
        var_9 += 2;
        if ((s16) ((s16) ((((s32) (var_2_2 << 7) >> temp_2_2) & 0x7F) + (temp_2_2 << 7)) - (arg2 >> 2)) >= *var_9) {
            var_5_2 += 1;
            if (var_5_2 < temp_7) {
                goto loop_10;
            }
        }
    }
    if (temp_2 < 0) {
        var_2_4 = (temp_7 * 2) - var_5_2;
        goto block_18;
    }
    if (var_5_2 != 0) {
        var_2_5 = var_5_2;
    } else {
        var_2_4 = temp_7 * 2;
block_18:
        var_2_5 = var_2_4 + 1;
    }
    var_2 = temp_17;
    if (var_2_5 != arg3) {
        temp_2_3 = temp_17 & 0x80;
        if ((arg3 ^ arg4) < (var_2_5 ^ arg4)) {
            if (temp_2_3 != 0) {
                if (temp_17 == 0xD5) {
                    var_2 = 0x55;
                } else {
                    goto block_32;
                }
            } else {
                var_2 = 0x2A;
                if (temp_17 == 0x2A) {

                } else {
                    goto block_30;
                }
            }
        } else {
            var_2 = 0xAA;
            if (temp_2_3 != 0) {
                if (temp_17 != 0xAA) {
block_30:
                    var_2 = ((temp_17 ^ 0x55) + 1) ^ 0x55;
                }
            } else if (temp_17 != 0x55) {
block_32:
                var_2 = ((temp_17 ^ 0x55) - 1) ^ 0x55;
            } else {
                var_2 = 0xD5;
            }
        }
    }
    return var_2;
}
