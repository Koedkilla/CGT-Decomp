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

s32 func_002997C8(M2C_UNK);                         /* extern */
M2C_UNK func_00299800(s32);                         /* extern */
s32 func_0029B500(s32, s32, s32);                   /* extern */
s32 func_0029B928(s32, s32, s32, s32, M2C_UNK);     /* extern */

s32 func_0029BCF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;

    temp_2 = func_002997C8(0xFF);
    if (temp_2 != 0) {
        var_16 = -1;
        temp_2_2 = func_0029B928(arg0, arg1, arg2, temp_2, 0xFF);
        if (temp_2_2 != -1) {
            var_16 = (~func_0029B500(temp_2, arg3, arg4) != 0) ? temp_2_2 : -1;
        }
        func_00299800(temp_2);
        return var_16;
    }
    return -1;
}
