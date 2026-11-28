/* machine draft (m2c), tried by autopilot */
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

void func_003F4E98(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x7EC) = 0;
    M2C_FIELD(arg0, s8 *, 0x33F) = 0xFF;
    M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | (0x8421 << 0x1A));
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8C) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC2C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x33D) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x33E) = 0xFF;
}
