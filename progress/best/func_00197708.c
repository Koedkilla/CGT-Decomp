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

M2C_UNK func_00197B90(s32 *, s32, M2C_UNK);         /* extern */

void func_00197708(void *arg0) {
    s32 *temp_17;
    s32 *var_16;
    s32 temp_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_5;
    s32 var_5_2;

    var_16 = *(s32 **)0xF7D3C0;
    temp_17 = arg0 - 4;
    if (var_16 != temp_17) {
        var_4 = *var_16;
        var_5 = var_4 & 0x7FFFFFFF;
        var_3 = var_5 * 4;
        if ((var_16 + (var_3 + 4)) != temp_17) {
loop_2:
            var_16 += var_3 + 4;
            if ((u32) *(u32 *)0xF7D3C4 >= (u32) var_16) {
                var_4 = *var_16;
                var_5 = var_4 & 0x7FFFFFFF;
                var_3 = var_5 * 4;
                if ((var_16 + (var_3 + 4)) == temp_17) {
                    goto block_4;
                }
                goto loop_2;
            }
        } else {
block_4:
            if (var_4 >= 0) {
                var_5_2 = var_5 + 1 + (*temp_17 & 0x7FFFFFFF);
            } else {
                var_16 = temp_17;
                var_3_2 = *var_16;
                goto block_8;
            }
            goto block_9;
        }
    } else {
        var_3_2 = M2C_FIELD(arg0, s32 *, -4);
block_8:
        var_5_2 = var_3_2 & 0x7FFFFFFF;
block_9:
        func_00197B90(var_16, var_5_2, 0);
        temp_2 = M2C_FIELD(&temp_17[*temp_17], s32 *, 4);
        if (temp_2 >= 0) {
            func_00197B90(var_16, (*var_16 & 0x7FFFFFFF) + (temp_2 & 0x7FFFFFFF) + 1, 0);
        }
    }
}
