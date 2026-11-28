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

s32 func_00312800(u8 *, s32, s32, s32, u8 *);       /* extern */

void func_00312808(u8 *arg0, u8 **arg1) {
    s32 temp_5;
    s32 var_6;
    s32 var_7;
    u8 *temp_17;
    u8 *temp_3;
    u8 *temp_8;
    u8 *var_4;

    var_4 = arg0;
    temp_8 = var_4;
    var_7 = 0;
    temp_17 = *arg1;
    var_6 = 0;
    *temp_17 = 0x32;
    *arg1 = temp_17 + 1;
    do {
        temp_5 = 1 << var_7;
        if ((var_6 < M2C_FIELD(temp_8, s32 *, 0x14)) && (((s32) M2C_FIELD(((var_6 * 0x230) + M2C_FIELD(temp_8, s32 *, 8)), s32 *, 0x1F0) >> 1) & 1)) {
            temp_3 = *arg1;
            *temp_3 |= temp_5;
        } else {
            var_4 = *arg1;
            *var_4 &= ~temp_5;
        }
        var_7 += 1;
        var_6 += 1;
        if (var_7 == 8) {
            var_7 = 0;
            *arg1 += 1;
        }
    } while (var_6 < 0x32);
    *arg1 = &temp_17[func_00312800(var_4, temp_5, var_6, var_7, temp_8)];
}
