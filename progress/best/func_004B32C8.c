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

s32 func_004B0E98(s32, s32, s32, s32, s32);         /* extern */

s32 func_004B32C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *var_16;
    s32 var_2;
    u32 var_17;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x28) != 0) {
        var_16 = arg0;
loop_2:
        var_2 = func_004B0E98(*var_16, arg1, arg2, arg3, arg4);
        if (var_2 == 0) {
            var_17 += 1;
            var_16 += 4;
            if (var_17 >= (u32) M2C_FIELD(arg0, u32 *, 0x28)) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        var_2 = 0;
    }
    return var_2;
}
