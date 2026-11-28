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

M2C_UNK func_00299800(M2C_UNK *);                   /* extern */
s32 func_004C76FC(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK *D_007FEEC0;

s32 func_004F1D48(s32 *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *var_16;
    M2C_UNK *var_3;

    var_16 = D_007FEEC0;
loop_1:
    if (var_16 != NULL) {
        if (func_004C76FC(var_16 + 8, arg0 + 4) != 0) {
            var_16 = M2C_FIELD(var_16, M2C_UNK **, 0);
            goto loop_1;
        }
        if (func_004C76FC(var_16 + 0x108, arg0 + 0x104) != 0) {
            var_16 = M2C_FIELD(var_16, M2C_UNK **, 0);
            goto loop_1;
        }
        if (M2C_FIELD(var_16, s32 *, 4) != *arg0) {
            var_16 = M2C_FIELD(var_16, M2C_UNK **, 0);
            goto loop_1;
        }
        var_3 = D_007FEEC0;
        if (D_007FEEC0 == var_16) {
            D_007FEEC0 = M2C_FIELD(var_16, M2C_UNK **, 0);
        } else {
loop_16:
            temp_2 = *var_3;
            if (temp_2 != var_16) {
                var_3 = temp_2;
                goto loop_16;
            }
            *var_3 = *temp_2;
        }
        func_00299800(var_16);
        return 0;
    }
    return -0x1C;
}
