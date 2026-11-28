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

extern s16 D_0057FE80;

s32 func_0051CED8(s16 arg0, s32 arg1, s16 *arg2, s32 arg3) {
    s16 *var_6;
    s16 *var_9;
    s16 var_3;
    s32 temp_10;
    s32 temp_2;
    s32 var_2;
    s32 var_7;
    s32 var_8;

    var_6 = arg2;
    var_3 = arg0;
    if (arg0 < 0) {
        var_3 = -var_3;
    }
    temp_10 = (s32) (var_3 << 0x10) >> 0x11;
    var_8 = 0;
    var_9 = &D_0057FE80 + 2;
    if (temp_10 >= D_0057FE80) {
loop_4:
        var_8 += 1;
        var_2 = var_8 << 0x10;
        if (var_8 < 0xF) {
            var_9 += 2;
            if (temp_10 < *var_9) {
                goto block_6;
            }
            goto loop_4;
        }
    } else {
block_6:
        var_2 = var_8 << 0x10;
    }
    temp_2 = var_2 >> 0x10;
    var_7 = 0;
    if (arg3 > 0) {
loop_10:
        var_6 += 2;
        if ((s16) ((s16) ((((s32) (var_3 << 7) >> temp_2) & 0x7F) + (temp_2 << 7)) - (arg1 >> 2)) >= *var_6) {
            var_7 += 1;
            if (var_7 < arg3) {
                goto loop_10;
            }
        }
    }
    if (arg0 < 0) {
        return ((arg3 * 2) - var_7) + 1;
    }
    if (var_7 == 0) {
        return (arg3 * 2) + 1;
    }
    return var_7;
}
