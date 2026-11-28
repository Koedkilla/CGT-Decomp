/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00474460();                            /* extern */
extern M2C_UNK D_007AA6A0;

void func_00468608(M2C_UNK **arg0) {
    M2C_UNK *var_3;

    if (arg0 != NULL) {
        if (arg0 != M2C_FIELD(&D_007AA6A0, M2C_UNK **, 0x24)) {
            var_3 = M2C_FIELD(&D_007AA6A0, M2C_UNK **, 0x24);
            if (*var_3 != arg0) {
                var_3 = *var_3;
loop_7:
                if (*var_3 != arg0) {
                    var_3 = *var_3;
                    goto loop_7;
                }
            }
            *var_3 = *arg0;
        } else {
            M2C_FIELD(&D_007AA6A0, M2C_UNK **, 0x24) = (M2C_UNK *) *arg0;
        }
        func_00474460();
    }
}
