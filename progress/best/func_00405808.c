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

void func_00405808(void *arg0) {
    u32 temp_2;
    u32 temp_3;
    u32 temp_3_2;

    temp_2 = (u32) (((u16) M2C_FIELD(arg0, u16 *, 0x6C) >> 1) + 0x3F) >> 6;
    temp_3 = (temp_2 != 0) ? temp_2 : 1U;
    temp_3_2 = temp_3 >> 1;
    M2C_FIELD(arg0, s64 *, 0x60) = (s64) (M2C_FIELD(arg0, u16 *, 0x2C) | ((temp_3 & 0xFFFF) << 0xE) | ((s64) M2C_FIELD(arg0, u16 *, 0x3C) << 0x14) | ((((temp_3_2 != 0) ? temp_3_2 : 1U) & 0xFFFF) << 0x22));
}
