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

u32 func_001975F8(s32);                             /* extern */
M2C_UNK func_00197708(u32);                         /* extern */
M2C_UNK func_00197B90(s32, s32, M2C_UNK);           /* extern */

u32 func_00197828(u32 arg0, s32 arg1) {
    u32 temp_16;
    u32 temp_17;
    u32 temp_4;
    u32 var_18;
    u32 var_2;

    var_18 = func_001975F8(arg1 + arg0 + 1);
    var_2 = 0;
    if (!(arg0 & 3)) {
        if (var_18 != 0) {
            temp_4 = arg0 - (var_18 % arg0);
            if (temp_4 != 0) {
                temp_16 = temp_4 >> 2;
                temp_17 = var_18 + temp_4;
                func_00197B90(temp_17 - 4, (M2C_FIELD(var_18, s32 *, -4) & 0x7FFFFFFF) - temp_16, 1);
                func_00197B90(var_18 - 4, temp_16 - 1, 0);
                func_00197708(var_18);
                var_18 = temp_17;
            }
            var_2 = var_18;
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_2;
        }
        return 0U;
    }
    return var_2;
}
