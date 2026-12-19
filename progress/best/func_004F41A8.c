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

s32 func_004C7C60(M2C_UNK *, s32, M2C_UNK);         /* extern */
s32 func_004F2558(s32);                             /* extern */
extern M2C_UNK *D_0057E048;

s32 func_004F41A8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK *var_16;
    M2C_UNK *var_4;
    s32 temp_2;
    s32 var_19;
    s32 var_2;

    var_19 = -0x1C;
    var_16 = D_0057E048;
    if (var_16 != NULL) {
        var_4 = var_16 + 4;
loop_2:
        var_19 = func_004C7C60(var_4, arg0, 0x10);
        if (var_19 != 0) {
            var_16 = *var_16;
            var_4 = var_16 + 4;
            if (var_16 == NULL) {
                goto block_11;
            }
            goto loop_2;
        }
        temp_2 = func_004F2558(arg1);
        var_2 = -0x1D;
        if (temp_2 >= 0) {
            if (arg2 != NULL) {
                *arg2 = M2C_FIELD(((temp_2 * 0x28) + var_16), s32 *, 0x50);
            }
            if (arg3 != NULL) {
                *arg3 = M2C_FIELD(((temp_2 * 0x28) + var_16), s32 *, 0x54);
            }
            goto block_11;
        }
    } else {
block_11:
        var_2 = var_19;
    }
    return var_2;
}
