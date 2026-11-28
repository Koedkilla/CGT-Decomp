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

s32 func_003DDFC0(s32, s32, s32);                   /* extern */
s32 func_003DE958(s32);                             /* extern */

s32 func_003DE8E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_16;
    s32 var_2;

    var_16 = arg1;
    if (var_16 != 0) {
loop_1:
        var_2 = var_16;
        if (func_003DDFC0(arg0, arg2, var_16) == 0) {
            var_16 = func_003DE958(var_16);
            if (var_16 == 0) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_2 = 0;
    }
    return var_2;
}
