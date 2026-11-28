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

s32 func_004CC368(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_16_2;
    s32 var_17;
    s8 *var_18;
    s8 *var_19;

    var_17 = arg2;
    var_18 = arg0;
    var_19 = arg1;
    if (var_17 == 0) {
        return 0;
    }
loop_4:
    var_17 -= 1;
    if (var_17 != 0xFFFFFFFF) {
        temp_16_2 = func_004D0918(*var_18);
        if ((temp_16_2 == func_004D0918(*var_19)) && (var_17 != 0) && (*var_18 != 0)) {
            if (*var_19 != 0) {
                var_18 += 1;
                var_19 += 1;
                goto loop_4;
            }
        }
    }
    temp_16 = func_004D0918((s8) (u8) *var_18);
    return temp_16 - func_004D0918((s8) (u8) *var_19);
}
