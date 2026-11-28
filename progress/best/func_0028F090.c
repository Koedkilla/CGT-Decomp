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

s32 func_0028F090(s64 arg0, s64 arg1) {
    s64 temp_4;
    s64 temp_4_2;
    s64 temp_5;

    temp_4_2 = (s64) (arg0 << 0x20) >> 0x20;
    temp_5 = (s64) (arg1 << 0x20) >> 0x20;
    temp_4 = ((u64) ((temp_4_2 * temp_5) << 0x20) >> 0x20) | (MULTU_HI(temp_4_2, temp_5) << 0x20);
    return (temp_4 & (0xFFFF0000U >> 0x20)) | (((temp_4 >> 0x20) + ((temp_4_2 * (arg1 >> 0x20)) + ((arg0 >> 0x20) * temp_5))) << 0x20);
}
