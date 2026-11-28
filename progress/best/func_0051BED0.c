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

s32 func_0051BED0(s32 arg0) {
    s32 temp_4;
    s32 temp_5;

    temp_4 = ~arg0 & 0xFF;
    temp_5 = (((temp_4 & 0xF) * 8) + 0x84) << ((u32) (temp_4 & 0x70) >> 4);
    if (temp_4 & 0x80) {
        return 0x84 - temp_5;
    }
    return temp_5 - 0x84;
}
