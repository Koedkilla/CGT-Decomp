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

s8 func_004D0938(s8);                               /* extern */
extern M2C_UNK D_00618839;

s8 *func_004CC4F8(s8 *arg0) {
    s8 *var_16;
    s8 temp_4;

    var_16 = arg0;
    if (*arg0 != 0) {
        do {
            temp_4 = *var_16;
            if (*(temp_4 + &D_00618839) & 2) {
                *var_16 = func_004D0938(temp_4);
            }
            var_16 += 1;
        } while (*var_16 != 0);
    }
    return arg0;
}
