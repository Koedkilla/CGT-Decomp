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

s32 func_00303AB0(s32 arg0, s32 *arg1) {
    s32 **temp_2;
    s32 *temp_3;
    s32 var_3;
    s32 var_6;

    var_6 = 0;
    if (*arg1 != 1) {
        return 0;
    }
    var_3 = 0 * 4;
loop_4:
    temp_2 = arg0 + 0x270 + var_3;
    temp_3 = *temp_2;
    if (temp_3 == NULL) {
        *temp_2 = arg1;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 1;
    }
    var_6 += 1;
    if (temp_3 != arg1) {
        var_3 = var_6 * 4;
        if (var_6 >= 8) {
            return 0;
        }
        goto loop_4;
    }
    return 1;
}
