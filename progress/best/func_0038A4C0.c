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

void func_0038A4C0(void *arg0, s32 arg1) {
    void *temp_5;

    M2C_FIELD(arg0, s64 *, 0x140) = (s64) ((M2C_FIELD(arg0, s64 *, 0x140) | 2) & ~1);
    temp_5 = ((arg1 & 0xFF) * 0x30) + arg0;
    M2C_FIELD(temp_5, s64 *, 0xA0) = (s64) (M2C_FIELD(temp_5, s64 *, 0xA0) | (0x8000 << 0x11) | (0x8000 << 0x12));
}
