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

s32 func_004F2CD8(s32 arg0, s32 arg1) {
    s32 *var_4;
    s32 var_3;
    s32 var_6;

    var_4 = arg0 + 0x38;
    var_6 = 0;
    var_3 = 0;
loop_1:
    var_3 += 1;
    if (*var_4 == arg1) {
        var_4 += 0x28;
        if (var_3 > 0) {
            var_6 = 1;
        } else {
            goto loop_1;
        }
    }
    return var_6;
}
