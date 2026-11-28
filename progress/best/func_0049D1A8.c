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

u8 *func_0049D1A8(void *arg0) {
    u8 *temp_2;
    u8 *temp_5;
    u8 *var_3;

    temp_5 = M2C_FIELD(arg0, u8 **, 8);
    if (*temp_5 != 0) {
        var_3 = temp_5;
        do {
            temp_2 = var_3 + 1;
            M2C_FIELD(arg0, u8 **, 8) = temp_2;
            var_3 = temp_2;
        } while (M2C_FIELD(var_3, u8 *, 1) != 0);
    }
    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (M2C_FIELD(arg0, u8 **, 8) + 1);
    return temp_5;
}
