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

s32 func_004AAE48(void *arg0, u32 *arg1) {
    s32 *temp_4;
    u32 temp_5;

    if (M2C_FIELD(arg0, u8 *, 0x68) & 1) {
        temp_4 = M2C_FIELD(arg0, s32 **, 0);
        if (temp_4 != NULL) {
            if (*temp_4 != 0) {
                temp_5 = *arg1;
                if (temp_5 < 2U) {
                    return ((u32) M2C_FIELD(*((temp_5 * 4) + temp_4), u32 *, 0x34) >> 5) & 1;
                }
                return 0;
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
