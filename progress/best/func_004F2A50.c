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

M2C_UNK func_00299800();                            /* extern */
extern M2C_UNK *D_0057E048;

s32 func_004F2A50(M2C_UNK **arg0) {
    M2C_UNK *temp_3;
    M2C_UNK *var_2;

    var_2 = D_0057E048;
    if (var_2 == arg0) {
        D_0057E048 = *arg0;
    } else {
        do {
            temp_3 = var_2;
            var_2 = *temp_3;
        } while (var_2 != arg0);
        *temp_3 = *var_2;
    }
    func_00299800();
    return 0;
}
