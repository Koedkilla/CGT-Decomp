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

s32 func_004B3410(s32, s32, s32);                   /* extern */
s32 func_004B5000(s32, s32);                        /* extern */
extern f32 D_00616D88;

s32 func_004B5210(s32 arg0, s32 arg1, f32 *arg2, s32 *arg4, s32 arg5, s32 arg6) {
    s32 temp_2;

    *arg2 = D_00616D88;
    if (func_004B3410(arg0 + 0xF0, arg5, arg6) == 0) {
        return 0;
    }
    temp_2 = func_004B5000(arg0, arg1);
    if (temp_2 != 1) {
        *arg4 = 0;
        return 1;
    }
    *arg4 = temp_2;
    return 1;
}
