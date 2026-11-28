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

s32 func_00449950(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    temp_2_2 = (arg0 & 2) ? 9 : 5;
    temp_2_3 = (arg0 & 8) ? (temp_2_2 + 4) : temp_2_2;
    temp_2 = (arg0 & 0x10) ? (temp_2_3 + 2) : temp_2_3;
    return (arg0 & 0x20) ? (temp_2 + 2) : temp_2;
}
