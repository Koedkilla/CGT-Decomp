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

s32 func_004C7C60(s32, M2C_UNK *, M2C_UNK);         /* extern */
extern M2C_UNK *D_0057E048;

M2C_UNK *func_004F4C00(s32 arg0) {
    M2C_UNK *var_16;

    var_16 = D_0057E048;
    if (var_16 != NULL) {
loop_2:
        if (func_004C7C60(arg0, var_16 + 4, 0x10) != 0) {
            var_16 = *var_16;
            if (var_16 == NULL) {
                goto block_7;
            }
            goto loop_2;
        }
        return var_16;
    }
block_7:
    return NULL;
}
