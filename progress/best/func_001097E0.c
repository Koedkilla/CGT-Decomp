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

u8 func_00109648(u8);                               /* extern */

void func_001097E0(u8 *arg0, u8 *arg1) {
    u8 *var_16;
    u8 *var_18;
    u8 temp_17;
    u8 temp_2;

    var_16 = arg0;
    var_18 = arg1;
    do {
        temp_17 = *var_18;
        var_18 += 1;
        temp_2 = func_00109648(temp_17);
        if (temp_2 < 0x100U) {
            *var_16 = temp_17;
        } else {
            *var_16 = (u8) (temp_2 >> 8);
            var_16 += 1;
            *var_16 = temp_2;
        }
        var_16 += 1;
    } while (temp_17 != 0);
}
