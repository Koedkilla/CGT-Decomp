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

M2C_UNK func_002A05C0(s32, s32, u32);               /* extern */

s32 func_002C8EF0(s32 arg0, u32 *arg1, s32 arg2, s32 arg3, u32 arg4) {
    s32 var_2;

    if (arg2 != 0) {
        return 1;
    }
    var_2 = 0;
    if (arg1 != NULL) {
        if (arg0 != 0) {
            var_2 = 0xC;
            if ((u32) *arg1 >= arg4) {
                *arg1 = arg4;
                func_002A05C0(arg3, arg0, arg4);
                var_2 = 0;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_2;
        }
        *arg1 = arg4;
        return 0;
    }
    return var_2;
}
