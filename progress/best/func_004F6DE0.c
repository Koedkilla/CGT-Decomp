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

extern M2C_UNK *D_0080AFB0;

s32 func_004F6DE0(s32 arg0, s32 arg1, s32 *arg2) {
    M2C_UNK *var_3;
    s32 temp_7;
    s32 var_2;
    s32 var_5;

    temp_7 = ~arg1;
    var_5 = (arg0 & arg1) + 2;
    if (var_5 < (arg0 | temp_7)) {
loop_2:
        var_3 = D_0080AFB0;
        if (D_0080AFB0 != NULL) {
            var_2 = M2C_FIELD(var_3, s32 *, 0xAC);
loop_4:
            if (var_2 == var_5) {
                var_5 += 1;
                if (var_5 >= (arg0 | temp_7)) {
                    /* Duplicate return node #12. Try simplifying control flow for better match */
                    return -0x1B;
                }
                goto loop_2;
            }
            var_3 = *var_3;
            if (var_3 != NULL) {
                var_2 = M2C_FIELD(var_3, s32 *, 0xAC);
                goto loop_4;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            *arg2 = var_5;
            return 0;
        }
        *arg2 = var_5;
        return 0;
    }
    return -0x1B;
}
