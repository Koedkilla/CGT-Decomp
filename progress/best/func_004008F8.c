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

s32 func_004008F8(u16 **arg1) {
    u16 *temp_2;
    u16 *var_4;

    var_4 = *arg1;
    if (*var_4 == 0xD) {
        temp_2 = var_4 + 2;
        *arg1 = temp_2;
        var_4 = temp_2;
    }
    if (*var_4 == 0xA) {
        *arg1 += 2;
        return 1;
    }
    return 0;
}
