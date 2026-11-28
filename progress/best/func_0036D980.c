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

s32 *func_00504730(s32, s32);                       /* extern */

s32 func_0036D980(s32 *arg0) {
    s32 *temp_2;
    s32 temp_3;
    s32 var_16;
    u32 var_5;

    var_16 = 1;
loop_1:
    temp_2 = func_00504730(*arg0, var_16);
    if (temp_2 == NULL) {
        var_5 = var_16 & 0xFF;
        goto block_9;
    }
    temp_3 = *temp_2;
    if (temp_3 != -0xA) {
        if (temp_3 != -0x14) {
            var_5 = var_16 & 0xFF;
block_9:
            var_16 = var_5 + 1;
            if (var_5 >= 0xAU) {
                return 0;
            }
            goto loop_1;
        }
        goto block_8;
    }
block_8:
    return 1;
}
