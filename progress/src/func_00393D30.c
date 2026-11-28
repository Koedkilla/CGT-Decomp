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

s32 func_004BD800(M2C_UNK, M2C_UNK);                /* extern */

s32 func_00393D30(void *arg0) {
    s32 temp_2;

    temp_2 = func_004BD800(0x3E8, 0x4F);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_2;
    return temp_2 != 0;
}
