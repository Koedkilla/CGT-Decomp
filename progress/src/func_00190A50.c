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

s32 func_0013C380(s32);                             /* extern */
M2C_UNK func_0019C734(s32, s32, s32);               /* extern */
s32 func_0019CEC8();                                /* extern */

s32 func_00190A50(s32 arg0) {
    s32 temp_17;
    s32 temp_2;

    temp_17 = func_0019CEC8() + 1;
    temp_2 = func_0013C380(temp_17);
    if (temp_2 == 0) {
        return 0;
    }
    func_0019C734(temp_2, arg0, temp_17);
    return temp_2;
}
