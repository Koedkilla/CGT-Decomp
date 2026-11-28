/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00448B18();                            /* extern */
s32 func_0044AB38(u32 *);                           /* extern */
s32 func_0044AD00(u32 *);                           /* extern */

s32 func_0044AE10(u32 *arg0) {
    s32 var_2;
    u32 temp_3;

    func_00448B18();
    temp_3 = *arg0;
    var_2 = 0;
    if (temp_3 != 1) {
        if (temp_3 != 0) {
            var_2 = 0;
            if (temp_3 < 4U) {
                return func_0044AB38(arg0);
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return var_2;
        }
        var_2 = func_0044AD00(arg0);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
