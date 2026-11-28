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

s32 func_00127588(s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 0xFF;
    if (temp_5 != 1) {
        if (temp_5 < 2) {
            if (temp_5 != 0) {
                return 0;
            }
            return 0xD;
        }
        if (temp_5 != 2) {
            return 0;
        }
        return 0x11;
    }
    return 0xF;
}
