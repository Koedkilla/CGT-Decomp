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

u16 func_0012C2E0(void *arg0, void *arg1, void *arg2) {
    s32 temp_7_2;
    u32 temp_5;
    u32 temp_6;
    u32 temp_7;

    if (arg1 != NULL) {
        if (arg2 != NULL) {
            temp_7_2 = M2C_FIELD(arg1, s32 *, 0);
            if ((temp_7_2 == 1) && (M2C_FIELD(arg2, s32 *, 0) == temp_7_2)) {
                temp_6 = M2C_FIELD(arg2, u32 *, 0x884);
                temp_7 = M2C_FIELD(arg1, u32 *, 0x884);
                if (temp_6 != 0xFFFFFFFF) {
                    temp_5 = M2C_FIELD(arg0, u32 *, 8);
                    if ((temp_7 < temp_5) && (temp_6 < temp_5)) {
                        return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (((temp_7 * temp_5) + temp_6) << 6)), u16 *, 0x36);
                    }
                }
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return 0U;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0U;
    }
    return 0U;
}
