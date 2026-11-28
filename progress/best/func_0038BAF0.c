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

s32 func_0038A948(s32, s32, u8);                    /* extern */

s32 func_0038BAF0(void *arg0, void *arg1) {
    s32 temp_2;

    if (((u16) M2C_FIELD(arg1, u16 *, 6) < 4U) && ((u8) M2C_FIELD(arg1, u8 *, 4) < 3U)) {
        temp_2 = func_0038A948(M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg1, u16 *, 6) * 0x28), M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, u8 *, 4));
        M2C_FIELD(arg1, u8 *, 4) = 3U;
        M2C_FIELD(arg1, u16 *, 6) = 5U;
        return temp_2;
    }
    return 0;
}
