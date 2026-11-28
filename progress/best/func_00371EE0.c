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

s32 func_00371EE0(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 temp_3;
    u8 temp_4;

    temp_4 = *arg1;
    if (temp_4 < 4U) {
        temp_3 = *arg2;
        if (temp_3 < 4U) {
            if (temp_4 != temp_3) {
                return ((s32) M2C_FIELD(((*arg1 * 0x8C) + arg0), u8 *, 0x86) >> *arg2) & 1;
            }
            return 0;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
