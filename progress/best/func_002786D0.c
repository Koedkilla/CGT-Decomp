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

s32 func_002786D0(void *arg1) {
    s32 temp_3;
    s32 temp_4;

    temp_3 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_3 != 1) {
        if (temp_3 < 2) {
            if (temp_3 != 0) {
                return 0;
            }
            temp_4 = M2C_FIELD(arg1, s32 *, 8);
            if (temp_4 < 0x6F) {
                M2C_FIELD(arg1, s32 *, 8) = 0x6E;
                M2C_FIELD(arg1, s32 *, 0x10) = (s32) ((M2C_FIELD(arg1, s32 *, 0x10) - temp_4) + 0x6E);
                return 1;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 0;
        }
        if (temp_3 != 2) {
            return 0;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 1;
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) < 0) {
        return 1;
    }
    return 0;
}
