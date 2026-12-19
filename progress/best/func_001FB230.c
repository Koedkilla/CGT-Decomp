/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern void *D_0055F988;

s32 func_001FB230(void *arg0) {
    s32 temp_3;
    u32 temp_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xE4C);
    if (temp_3 == 0) {
        return 0;
    }
    temp_4 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    if ((u32) (temp_3 + 0xBB8) >= temp_4) {
        return ((u32) (temp_4 % 1000U) < 0x1F4U) ? 0xFF : 0x3F;
    }
    return 0;
}
