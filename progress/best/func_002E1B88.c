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

s32 func_002E1B88(void *arg1, void *arg2) {
    s32 temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg1, s32 *, 4);
    var_2 = temp_3 & 4;
    if (!(temp_3 & 2) || (var_2 = temp_3 & 4, (M2C_FIELD(arg2, u8 *, 0x11) != 0))) {
        if (var_2 == 0) {
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return M2C_FIELD(arg1, s32 *, 0x1C) == (s32) arg2;
        }
        if (M2C_FIELD(arg2, u8 *, 0x11) == 0) {
            return M2C_FIELD(arg1, s32 *, 0x1C) == (s32) arg2;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
