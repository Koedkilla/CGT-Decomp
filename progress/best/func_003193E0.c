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

s32 func_00319318(void *, s32, u32, u32);           /* extern */

s32 func_003193E0(void *arg0, s32 arg1) {
    s32 var_2;
    u32 var_16;
    u32 var_17;

    if (arg1 == -1) {
        goto block_8;
    }
    var_17 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_3:
        var_16 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_5:
            var_2 = func_00319318(arg0, arg1, var_17, var_16);
            if (var_2 == 0) {
                var_16 = (var_16 + 1) & 0xFF;
                if (var_16 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                    goto block_7;
                }
                goto loop_5;
            }
        } else {
block_7:
            var_17 = (var_17 + 1) & 0xFF;
            if (var_17 >= (u8) M2C_FIELD(arg0, u8 *, 0x10)) {
                goto block_8;
            }
            goto loop_3;
        }
    } else {
block_8:
        var_2 = 0;
    }
    return var_2;
}
