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

s32 func_00423660(void *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

s32 func_004264B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    s32 temp_2;
    s32 var_17;
    void *var_16;

    var_17 = 0;
    var_16 = M2C_FIELD(arg0, void **, 4);
    if (var_16 != NULL) {
        do {
            temp_2 = func_00423660(var_16, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0);
            var_16 = M2C_FIELD(var_16, void **, 0xA8);
            var_17 = (temp_2 != 0) ? 1 : var_17;
        } while (var_16 != NULL);
    }
    return var_17;
}
