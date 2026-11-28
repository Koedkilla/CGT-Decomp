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

s32 func_0031A9E0(s32);                             /* extern */
M2C_UNK func_0031ABD0(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_00322F88(s32, M2C_UNK);                    /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0031B900(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2_2 = func_0031A9E0(func_004BD7E0(0x10, 0x96));
    M2C_FIELD(arg0, s32 *, 0) = temp_2_2;
    if (temp_2_2 != 0) {
        func_0031ABD0(temp_2_2, 0x50, 8);
        temp_2 = func_00322F88(func_004BD7E0(0x10, 0x96), 0x64);
        M2C_FIELD(arg0, s32 *, 4) = temp_2;
        return temp_2 != 0;
    }
    return 0;
}
