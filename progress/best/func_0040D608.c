/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_0040D608(void *arg0, s32 *arg1) {
    s32 temp_2;
    s32 temp_3;

    *arg1 = 0;
    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_3 == 0) || ((temp_3 >= 0) && (temp_3 < 4) && (temp_3 >= 2))) {
        if (M2C_FIELD(arg0, s32 *, 0x10) != 2) {
            temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE4), s32 *, 8);
            if (temp_2 != 0) {
                *arg1 = temp_2;
                return M2C_FIELD(M2C_FIELD(arg0, void **, 0xE4), s32 *, 4);
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
    return 0;
}
