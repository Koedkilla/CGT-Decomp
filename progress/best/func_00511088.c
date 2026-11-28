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

s32 func_00510FE8(s32);                             /* extern */
s32 func_00511038(s32);                             /* extern */

s32 func_00511088(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 var_2;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x48);
    if (arg1 == 2) {
        return func_00510FE8(temp_16);
    }
    if (arg1 == 1) {
        return func_00511038(temp_16);
    }
    var_2 = 0;
    if (arg1 == 3) {
        var_2 = 0;
        if (func_00510FE8(temp_16) != 0) {
            var_2 = 1;
            if (func_00511038(temp_16) == 0) {
                M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK), 0x10)(arg0, 2);
                var_2 = 0;
            }
        }
    }
    return var_2;
}
