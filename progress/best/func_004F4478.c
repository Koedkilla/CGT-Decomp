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

extern M2C_UNK *D_0057E048;

s32 func_004F4478(void) {
    M2C_UNK *var_3;
    M2C_UNK *var_4;
    s32 var_5;

    var_4 = D_0057E048;
    if (var_4 != NULL) {
        var_5 = 0;
loop_2:
        var_3 = var_4 + 0x38;
loop_3:
        var_5 += 1;
        if (*var_3 != (M2C_UNK *)5) {
            return -0x17;
        }
        var_3 += 0x28;
        if (var_5 > 0) {
            var_4 = *var_4;
            var_5 = 0;
            if (var_4 == NULL) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_2;
        }
        goto loop_3;
    }
    return 0;
}
