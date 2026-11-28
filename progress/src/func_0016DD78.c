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

void func_0016DD78(void *arg0) {
    s64 temp_5;
    void *temp_4;

    temp_5 = (M2C_FIELD(arg0, s32 *, 0x5DC) & 1) << 6;
    temp_4 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) << 9) + 0xD0) + 0x10;
    M2C_FIELD(temp_4, s64 *, 0x50) = (s64) ((M2C_FIELD(temp_4, s64 *, 0x50) & ~0x40) | temp_5);
    M2C_FIELD(temp_4, s64 *, 0x150) = (s64) ((M2C_FIELD(temp_4, s64 *, 0x150) & ~0x40) | temp_5);
}
