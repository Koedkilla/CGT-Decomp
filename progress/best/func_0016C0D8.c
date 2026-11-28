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

s32 func_0016C040();                                /* extern */

s32 func_0016C0D8(s32 *arg1) {
    s32 temp_2;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;

    temp_2 = func_0016C040();
    if (temp_2 == -1) {
        *arg1 = 0;
        return -0x22;
    }
    var_2 = temp_2;
    if (temp_2 >= 0x2121) {
        temp_4 = ((s64) (((temp_2 >> 8) - 0x21) * 0x5E00000000) >> 0x20) + ((temp_2 & 0xFF) - 0x21);
        var_2_2 = 1;
        if (temp_4 >= 0x582) {
            var_2_2 = 2;
            if (temp_4 >= 0x1142) {
                var_2_2 = 3;
            }
        }
        *arg1 = var_2_2;
        var_2 = temp_4;
    }
    return var_2;
}
