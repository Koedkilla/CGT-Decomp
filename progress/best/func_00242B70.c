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

s32 func_00242B70(void *arg0) {
    s32 temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
        temp_3 = M2C_FIELD(temp_4, s32 *, 0xEC);
        if (temp_3 != 0xD) {
            if (temp_3 < 0xE) {
                if (temp_3 != 8) {
                    return 0;
                }
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return 1;
            }
            if ((temp_3 == 0xF) || (temp_3 == 0x1C)) {
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return 1;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}
