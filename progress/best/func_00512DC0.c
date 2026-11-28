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

s32 func_0028D3C8(s32, s64);                        /* extern */
s32 func_0028D8F0(s32, s32);                        /* extern */
s32 func_004DED18(s16);                             /* extern */

s32 func_00512DC0(s16 *arg0, s32 arg1, s32 arg2) {
    s16 *var_17;
    s16 var_4;
    s32 temp_16;
    s32 var_18;

    if (func_0028D8F0(arg2, 0) == 0) {
        goto block_1;
    }
    var_18 = 0;
    if (arg1 > 0) {
        var_17 = arg0;
loop_4:
        var_4 = *var_17;
        if (var_4 < 0) {
            var_4 = 0 - var_4;
        }
        temp_16 = func_004DED18(var_4);
        var_18 += 1;
        if (func_0028D8F0(temp_16, func_0028D3C8(arg2, ((0x81BF << 0x10) | 0xFF80) << 0x1F)) <= 0) {
            var_17 += 2;
            if (var_18 >= arg1) {
                goto block_8;
            }
            goto loop_4;
        }
block_1:
        return 1;
    }
block_8:
    return 0;
}
