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

s32 func_00156830(s32 arg0, s32 arg1) {
    s32 *var_3;
    s32 var_7;
    u32 var_6;
    u32 var_8;

    if (arg1 > 0) {
        var_8 = 0;
        var_7 = 0;
loop_2:
        var_6 = 0;
        var_3 = var_7 + (arg0 + 0x1FD8);
loop_3:
        var_6 += 1;
        if (arg1 == *var_3) {
            return 0;
        }
        var_3 += 0x28;
        if (var_6 >= 0x28U) {
            var_8 += 1;
            var_7 += 0x648;
            if (var_8 >= 5U) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 1;
            }
            goto loop_2;
        }
        goto loop_3;
    }
    return 1;
}
