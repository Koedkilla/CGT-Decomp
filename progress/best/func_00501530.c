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

s32 func_002C6A20();                                /* extern */
s32 func_002C6B50(s32, s32);                        /* extern */
s32 func_002CE3E0(s32);                             /* extern */

s32 func_00501530(void) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    s32 var_18;
    s32 var_2;

    var_18 = 0;
    var_16 = 0;
    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
loop_1:
        temp_2_2 = func_002CE3E0(var_16);
        if (temp_2_2 != 0) {
            var_16 += 1;
            if (temp_2_2 == 0x10) {
                goto loop_1;
            }
        } else {
            var_18 = var_16;
        }
        var_2 = (func_002C6B50(temp_2, temp_2_2) > -1) ? var_18 : -1;
    }
    return var_2;
}
