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

s8 *func_004CC430(s8 *arg0, s8 arg1) {
    s8 *var_4;
    s8 *var_6;
    u8 var_3;

    var_4 = arg0;
    var_6 = NULL;
    var_3 = (u8) *var_4;
    if (*var_4 != 0) {
        do {
            var_6 = (((s8) var_3 ^ arg1) == 0) ? var_4 : var_6;
            var_4 += 1;
            var_3 = (u8) *var_4;
        } while (*var_4 != 0);
    }
    return ((*var_4 ^ arg1) != 0) ? var_6 : var_4;
}
