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

void func_0036A6F8(s32 arg0, s64 arg1, s64 arg2, s64 arg3) {
    s32 temp_4;

    temp_4 = arg0 | 0x20000000;
    M2C_FIELD(temp_4, s64 *, 0x28) = 0x50;
    M2C_FIELD(temp_4, s64 *, 0x20) = (s64) ((arg1 << 0x20) | (arg2 << 0x30) | (arg3 << 0x38));
}
