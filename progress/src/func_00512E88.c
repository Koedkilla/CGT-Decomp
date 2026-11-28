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

s32 func_00512E88(s32 arg0, s32 arg1) {
    s32 temp_hi;
    s32 var_4;

    var_4 = arg0;
    temp_hi = var_4 % arg1;
    if (temp_hi != 0) {
        var_4 += arg1 - temp_hi;
    }
    return var_4;
}
