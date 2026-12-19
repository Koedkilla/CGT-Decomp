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

M2C_UNK func_00299800(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_00809E98;

s32 func_004F4068(s32 arg0) {
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_2;

    var_16 = M2C_FIELD(&D_00809E98, M2C_UNK **, 0);
    if (var_16 != NULL) {
loop_1:
        if (M2C_FIELD(var_16, s32 *, 4) != arg0) {
            var_16 = M2C_FIELD(var_16, M2C_UNK **, 0);
            if (var_16 != NULL) {
                goto loop_1;
            }
        } else {
            var_2 = M2C_FIELD(&D_00809E98, M2C_UNK **, 0);
            if (var_2 == var_16) {
                M2C_FIELD(&D_00809E98, M2C_UNK **, -0x6168) = (M2C_UNK *) M2C_FIELD(var_16, M2C_UNK **, 0);
            } else {
                do {
                    temp_3 = var_2;
                    var_2 = *temp_3;
                } while (var_2 != var_16);
                *temp_3 = *var_2;
            }
            func_00299800(var_16, &D_00809E98);
        }
    }
    return (var_16 != NULL) ? 0 : -0x1C;
}
