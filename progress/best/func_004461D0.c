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

s32 func_004461D0(s32 arg0) {
    u32 temp_3;

    temp_3 = arg0 & 0xFF;
    if (temp_3 >= 0x1AU) {
        if (temp_3 >= 0x34U) {
            if (temp_3 >= 0x3EU) {
                if (temp_3 != 0x3E) {
                    return ((temp_3 ^ 0x3F) != 0) ? 0 : 0x2F;
                }
                return 0x2B;
            }
            return (temp_3 - 4) & 0xFF;
        }
        return (temp_3 + 0x47) & 0xFF;
    }
    return (temp_3 + 0x41) & 0xFF;
}
