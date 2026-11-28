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

s16 func_0051CFD8(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_5;
    s32 temp_2;

    temp_5 = arg1 + (arg2 >> 2);
    if (temp_5 < 0) {
        return (arg0 == 0) ? 0 : -0x8000;
    }
    temp_2 = (s32) (((temp_5 & 0x7F) + 0x80) << 7) >> (0xE - (((s32) (temp_5 << 0x10) >> 0x17) & 0xF));
    return (arg0 != 0) ? ((s16) temp_2 - 0x8000) : (s16) temp_2;
}
