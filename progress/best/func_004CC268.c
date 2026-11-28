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

s32 func_004D0918(s8);                              /* extern */

s32 func_004CC268(s8 *arg0, s8 *arg1) {
    s32 temp_16;
    s32 temp_16_2;
    s8 *var_17;
    s8 *var_18;
    s8 temp_4;

    var_17 = arg0;
    var_18 = arg1;
loop_2:
    temp_4 = *var_17;
    if (temp_4 != 0) {
        temp_16_2 = func_004D0918(temp_4);
        if (temp_16_2 == func_004D0918(*var_18)) {
            var_17 += 1;
            var_18 += 1;
            goto loop_2;
        }
    }
    temp_16 = func_004D0918((s8) (u8) *var_17);
    return temp_16 - func_004D0918((s8) (u8) *var_18);
}
