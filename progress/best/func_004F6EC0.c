/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_004F6EC0(u32 arg0, u32 *arg1) {
    M2C_UNK *var_3;
    s32 var_2;
    u32 var_6;

    var_6 = 0;
    if (arg0 != 0) {
loop_2:
        var_3 = D_0080AFB0;
        if (D_0080AFB0 != NULL) {
            var_2 = M2C_FIELD(var_3, s32 *, 0x9C);
loop_4:
            if (var_2 == var_6) {
                var_6 += 2;
                if (var_6 >= arg0) {
                    /* Duplicate return node #12. Try simplifying control flow for better match */
                    return -0x1B;
                }
                goto loop_2;
            }
            var_3 = *var_3;
            if (var_3 != NULL) {
                var_2 = M2C_FIELD(var_3, s32 *, 0x9C);
                goto loop_4;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            *arg1 = var_6;
            return 0;
        }
        *arg1 = var_6;
        return 0;
    }
    return -0x1B;
}
