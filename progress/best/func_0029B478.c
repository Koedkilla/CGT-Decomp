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

s32 func_0029B478(s8 *arg0) {
    s8 *var_4;
    s8 var_2;

    var_4 = arg0;
    var_2 = *var_4;
loop_5:
    var_4 += 1;
    if (var_2 == 0) {
        return 1;
    }
    if ((u32) (var_2 - 0x21) < 0x5EU) {
        var_2 = *var_4;
        goto loop_5;
    }
    return 0;
}
