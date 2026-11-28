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

s32 func_004F8538(s32, M2C_UNK);                    /* extern */
s32 func_004F89F8(s32);                             /* extern */

s32 func_005019F8(s32 arg1) {
    s32 var_2;

    var_2 = -1;
    if (func_004F8538(arg1, 0) >= 0) {
        var_2 = (func_004F89F8(arg1) > -1) ? 0 : -1;
    }
    return var_2;
}
