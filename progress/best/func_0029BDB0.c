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
s32 func_0029B6E8(s32, s32, M2C_UNK);               /* extern */
s32 func_0029BAD8(s32, s32, s32, s32, s32);         /* extern */

s32 func_0029BDB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 var_17;

    temp_2 = func_002997C8(0xFF);
    if (temp_2 != 0) {
        if (func_0029B6E8(arg0, temp_2, 0xFF) == -1) {
            var_17 = -1;
        } else {
            var_17 = func_0029BAD8(temp_2, arg1, arg2, arg3, arg4);
        }
        func_00299800(temp_2);
        return var_17;
    }
    return -1;
}
