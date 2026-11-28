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

extern s16 D_0057FE80;

s32 func_0051C308(s16 arg0, s32 arg1) {
    s16 *var_3;
    s16 temp_2;
    s16 var_2;
    s16 var_6_2;
    s16 var_8;
    s32 temp_3;
    s32 var_2_2;
    s32 var_6;
    s32 var_7;

    if (arg0 <= 0) {
        var_6_2 = -arg0 & 0x1FFF;
    } else {
        var_6_2 = arg0;
    }
    var_7 = 0;
    var_3 = &D_0057FE80;
loop_7:
    var_3 += 2;
    if (var_6_2 < *var_3) {
        var_2 = var_7 - 6;
    } else {
        var_7 += 1;
        var_2 = var_7 - 6;
        if (var_7 < 0xF) {
            goto loop_7;
        }
    }
    var_8 = 0x20;
    if (var_6_2 != 0) {
        var_2_2 = var_6_2 >> var_2;
        if (var_2 < 0) {
            var_2_2 = var_6_2 << -var_2;
        }
        var_8 = (s16) var_2_2;
    }
    temp_2 = (var_2 + ((arg1 >> 6) & 0xF)) - 0xD;
    temp_3 = (s32) (((var_8 * (arg1 & 0x3F)) + 0x30) << 0xC) >> 0x10;
    if (temp_2 >= 0) {
        var_6 = (temp_3 << temp_2) & 0x7FFF;
    } else {
        var_6 = temp_3 >> -temp_2;
    }
    return ((arg0 ^ arg1) >= 0) ? var_6 : -var_6;
}
