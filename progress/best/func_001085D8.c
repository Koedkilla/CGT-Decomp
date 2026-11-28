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

M2C_UNK func_0019C734(s8 *, M2C_UNK *, s32);        /* extern */
s32 func_0019CEC8(M2C_UNK *);                       /* extern */
extern M2C_UNK D_F89944;

void *func_001085D8(M2C_UNK *arg0, s8 *arg1, s8 *arg2) {
    M2C_UNK *temp_17_2;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    u8 temp_17;

    temp_18 = func_0019CEC8(&D_F89944);
    temp_2 = func_0019CEC8(arg0);
    func_0019C734(arg1, arg0, temp_2);
    arg1[temp_2] = 0;
    temp_17 = M2C_FIELD((temp_2 + arg0), u8 *, 1);
    temp_17_2 = temp_17 + &D_F89944;
    if ((s32) temp_17 < temp_18) {
        temp_2_2 = func_0019CEC8(temp_17_2);
        func_0019C734(arg2, temp_17_2, temp_2_2);
        arg2[temp_2_2] = 0;
    } else {
        *arg2 = 0;
    }
    return arg0 + (temp_2 + 2);
}
