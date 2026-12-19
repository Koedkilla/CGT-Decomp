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

s32 func_0042DAC0(M2C_UNK, s32);                    /* extern */
M2C_UNK func_004363A0(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_0060DDA8;
extern M2C_UNK D_0060DF18;

s32 func_0042C740(void **arg0, s32 arg2, s32 arg3) {
    M2C_UNK *var_5;
    s32 var_2;
    s32 var_7;
    void *temp_3;

    var_7 = arg3;
    if (arg0 != NULL) {
        temp_3 = *arg0;
        var_2 = 2;
        if (temp_3 != NULL) {
            var_2 = 0;
            if (M2C_FIELD(temp_3, s32 *, 0x108) == 0) {
                if (M2C_FIELD(temp_3, s32 *, 0x1F4) == 4) {
                    var_5 = &D_0060DDA8;
                    goto block_8;
                }
                var_7 = arg2;
                if (arg2 != 0) {
                    return func_0042DAC0(1, var_7);
                }
                var_5 = &D_0060DF18;
block_8:
                func_004363A0(var_5, var_7);
                goto block_9;
            }
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
block_9:
    var_2 = 2;
    return var_2;
}
