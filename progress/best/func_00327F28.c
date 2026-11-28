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

s32 func_00327F28(s32 arg0, s32 arg1) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    if (arg1 == -1) {
        return -1;
    }
    var_2 = 0 * 4;
loop_4:
    if (M2C_FIELD((arg0 + var_2), s32 *, 0x10) != arg1) {
        var_3 += 1;
        var_2 = var_3 * 4;
        if (var_3 >= 2) {
            return -1;
        }
        goto loop_4;
    }
    return var_3;
}
