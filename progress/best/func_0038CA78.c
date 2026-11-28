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

M2C_UNK func_0038C868(s32);                         /* extern */
s32 func_0038CBA0();                                /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */

s32 *func_0038CA78(s32 *arg0) {
    s32 *temp_2_2;
    s32 temp_20;
    s32 temp_2;
    s32 var_17;
    s32 var_18;

    temp_2 = func_0038CBA0();
    var_18 = temp_2 - 1;
    temp_2_2 = func_004BD800((temp_2 * 0x30) + 0x10, 0x4B);
    temp_20 = temp_2_2 + 0x10;
    *temp_2_2 = temp_2;
    var_17 = temp_20;
    if (temp_2 != 0) {
        do {
            var_18 -= 1;
            func_0038C868(var_17);
            var_17 += 0x30;
        } while (var_18 != -1);
    }
    *arg0 = temp_20;
    return arg0;
}
