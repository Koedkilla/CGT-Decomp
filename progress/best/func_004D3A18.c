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

M2C_UNK func_004D3210(s32, s32, s32, s8, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_004D33C0(s32, s32, s32, s8, s32, s32); /* extern */
M2C_UNK func_004D3750(s32, s32, s32, s32, s8, s32, s32); /* extern */

s32 func_004D3A18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg5, s32 arg6) {
    s8 temp_2;

    temp_2 = arg5 - 0x45;
    switch (temp_2) {
    case 1:
    case 33:
        func_004D3210(arg0, arg1, arg2, arg5, (arg3 == 0) ? arg6 : 1, 3, arg0);
        break;
    case 2:
    case 34:
        func_004D3750(arg0, arg2, (arg3 != 0) ? arg3 : 1, arg1, arg5, arg6, arg0);
        break;
    case 0:
    case 32:
        func_004D33C0(arg0, arg1, arg2, arg5, arg6, arg0);
        break;
    }
    return arg1;
}
