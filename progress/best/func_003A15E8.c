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

f32 func_003B0F30(s32);                             /* extern */
f32 func_003B0F38(s32);                             /* extern */

s32 func_003A15E8(void *arg0) {
    f32 temp_f20;
    s32 *temp_16;
    s32 var_2;
    s32 var_2_2;
    u32 var_17;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x570) != 0) {
        var_2_2 = 0 * 4;
loop_2:
        temp_16 = arg0 + 0x574 + var_2_2;
        temp_f20 = func_003B0F30(*temp_16);
        var_2 = 0;
        if (!(temp_f20 < func_003B0F38(*temp_16))) {
            var_17 += 1;
            var_2_2 = var_17 * 4;
            if (var_17 >= (u32) M2C_FIELD(arg0, u32 *, 0x570)) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        var_2 = 1;
    }
    return var_2;
}
