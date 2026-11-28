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

M2C_UNK *func_002997C8(M2C_UNK);                    /* extern */
M2C_UNK func_002A06C0(M2C_UNK *, s32 *, M2C_UNK);   /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_004C76FC(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK *D_007FEEC0;

s32 func_004F1C40(s32 *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *var_16;
    M2C_UNK *var_18;
    s32 var_2;

    var_18 = NULL;
    if (D_007FEEC0 != NULL) {
        var_16 = D_007FEEC0;
        var_18 = var_16;
loop_2:
        if ((func_004C76FC(var_16 + 8, arg0 + 4) != 0) || (func_004C76FC(var_16 + 0x108, arg0 + 0x104) != 0) || (var_2 = -0x19, (M2C_FIELD(var_16, s32 *, 4) != *arg0))) {
            var_16 = M2C_FIELD(var_16, M2C_UNK **, 0);
            if (var_16 != NULL) {
                var_18 = var_16;
                goto loop_2;
            }
            goto block_8;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_2;
    }
block_8:
    temp_2 = func_002997C8(0x218);
    if (temp_2 == NULL) {
        return -1;
    }
    func_004C7374(temp_2, 0, 0x218);
    func_002A06C0(temp_2 + 4, arg0, 0x214);
    if (var_18 != NULL) {
        *temp_2 = *var_18;
        *var_18 = temp_2;
    } else {
        *temp_2 = D_007FEEC0;
        D_007FEEC0 = temp_2;
    }
    var_2 = 0;
    return var_2;
}
