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

extern M2C_UNK D_00618839;

s32 func_004C6360(u8 *arg0) {
    s32 var_6;
    u32 temp_3;
    u8 *var_7;
    u8 var_4;

    var_7 = arg0;
    var_6 = 0;
    if (*var_7 != 0) {
        var_4 = *var_7;
loop_2:
        var_6 = (var_6 * 0x10) + (!(*(var_4 + &D_00618839) & 1) ? var_4 : (var_4 + 0x20));
        temp_3 = var_6 & 0xF0000000;
        if (temp_3 != 0) {
            var_6 = (var_6 ^ (temp_3 >> 0x18)) & 0x0FFFFFFF;
        }
        var_7 += 1;
        if (*var_7 != 0) {
            var_4 = *var_7;
            goto loop_2;
        }
    }
    return var_6;
}
