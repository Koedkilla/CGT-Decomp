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

s32 func_004BD800(s32, M2C_UNK);                    /* extern */

s32 func_00394EB8(void *arg0, s32 arg1) {
    s16 temp_16;
    s32 temp_2;

    temp_16 = arg1 & 0xFFFF;
    temp_2 = func_004BD800(temp_16 * 2, 0x7E);
    M2C_FIELD(arg0, s32 *, 8) = temp_2;
    if (temp_2 != 0) {
        M2C_FIELD(arg0, s16 *, 4) = temp_16;
        return 1;
    }
    return 0;
}
