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

u32 func_00106F08(s32 arg0) {
    s32 temp_4;
    u32 temp_3;

    temp_3 = arg0 - 0x30;
    temp_4 = arg0 | 0x20;
    if (temp_3 < 0xAU) {
        return temp_3;
    }
    if ((u32) (temp_4 - 0x61) < 6U) {
        return temp_4 - 0x57;
    }
    return 0U;
}
