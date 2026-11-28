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

s32 func_00278758(void *arg1) {
    s32 temp_3;
    s32 temp_6;
    s32 var_2;

    temp_3 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_3 != 1) {
        if (temp_3 < 2) {
            if (temp_3 != 0) {
                return 0;
            }
            temp_6 = M2C_FIELD(arg1, s32 *, 0x10);
            var_2 = 0;
            if (temp_6 >= 0x12A) {
                M2C_FIELD(arg1, s32 *, 0x10) = 0x12A;
                M2C_FIELD(arg1, s32 *, 8) = (s32) (0x12A - (temp_6 - M2C_FIELD(arg1, s32 *, 8)));
                return 1;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return var_2;
        }
        if (temp_3 != 2) {
            return 0;
        }
        var_2 = 1;
        if (!((f32) M2C_FIELD(arg1, s32 *, 0x10) < 0.0f)) {
            var_2 = 0;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    if (M2C_FIELD(arg1, f32 *, 0x20) <= 0.0f) {
        return 1;
    }
    return var_2;
}
