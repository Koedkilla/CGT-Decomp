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

M2C_UNK func_002A0E38(s32);                         /* extern */
s32 func_002A3430(s32);                             /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50(s32, M2C_UNK);                    /* extern */

s32 func_002990C8(s32 arg0) {
    M2C_UNK var_19;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;

    var_19 = 0;
    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
        temp_18 = func_002A48C8();
        temp_2_2 = func_002A3430(arg0);
        if (temp_2_2 == 0) {
            var_19 = 9;
        } else {
            func_002A0E38(temp_2_2);
        }
        func_002A4920(temp_18);
        var_2 = func_002C6B50(temp_2, var_19);
    }
    return var_2;
}
