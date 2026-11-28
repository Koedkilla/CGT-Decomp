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

extern s16 D_0057FD70;

s32 func_0051BD40(s32 arg0) {
    s16 *var_5;
    s16 var_2_2;
    s32 var_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_4;
    s32 var_5_2;
    s32 var_7;

    var_4 = arg0;
    var_7 = 0xD5;
    if (var_4 >= 0) {

    } else {
        var_7 = 0x55;
        var_4 = -var_4 - 8;
    }
    var_3 = 0;
    var_5 = &D_0057FD70;
    var_2_2 = D_0057FD70;
loop_5:
    var_5 += 2;
    if (var_2_2 < var_4) {
        var_3 += 1;
        if (var_3 < 8) {
            var_2_2 = *var_5;
            goto loop_5;
        }
        var_5_2 = 8;
    } else {
        var_5_2 = var_3;
    }
    var_2 = var_7 ^ 0x7F;
    if (var_5_2 < 8) {
        if (var_5_2 < 2) {
            var_2_3 = var_4 >> 4;
        } else {
            var_2_3 = var_4 >> (var_5_2 + 3);
        }
        var_2 = (((var_5_2 * 0x10) & 0xFF) | (var_2_3 & 0xF)) ^ var_7;
    }
    return var_2;
}
