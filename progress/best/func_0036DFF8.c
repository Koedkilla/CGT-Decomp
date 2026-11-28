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

M2C_UNK func_0036DF98(s32, s32, s32, s32);          /* extern */
s32 func_0036E0B0();                                /* extern */

s32 func_0036DFF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0036E0B0();
    if (temp_2 == 0) {
        return 0;
    }
    func_0036DF98(arg0, temp_2, arg1 & 0xFF, arg2 & 0xFF);
    return temp_2;
}
