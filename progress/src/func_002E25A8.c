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

s32 func_002E0158(s32);                             /* extern */
M2C_UNK func_002E06F0(s32, s32);                    /* extern */
M2C_UNK func_002E2520(s32, s32, s32);               /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

s32 func_002E25A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_002E0158(func_004BD7E0(0x174, 0x6E));
    func_002E06F0(temp_2, arg1);
    func_002E2520(arg0, temp_2, arg2);
    return temp_2;
}
