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

f32 func_00400390(void *, s32, u32, void *, s16, s32); /* extern */

f32 func_00400808(void *arg0, s32 arg1, s32 arg2, s16 arg4, s32 arg5) {
    s16 var_8;
    s32 temp_5;
    s32 var_9;
    u16 *var_16;
    u32 temp_6;
    void *temp_3;

    var_8 = arg4;
    var_9 = arg5;
    temp_5 = arg1 & 0xFFFF;
    temp_6 = arg2 & 0xFFFF;
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        var_9 = 6;
        temp_3 = M2C_FIELD(arg0, s32 *, 0x48) + (temp_5 * 6);
        var_8 = M2C_FIELD(temp_3, s16 *, 0);
        if ((var_8 != -1) && (temp_6 >= (u16) M2C_FIELD(temp_3, u16 *, 2)) && ((u16) M2C_FIELD(temp_3, u16 *, 4) >= temp_6)) {
            var_16 = M2C_FIELD(arg0, s32 *, 0x44) + (var_8 * 6);
            if (*var_16 == temp_5) {
loop_5:
                if (M2C_FIELD(var_16, u16 *, 2) != temp_6) {
                    var_16 += 6;
                    if (*var_16 != temp_5) {
                        goto block_10;
                    }
                    goto loop_5;
                }
                return func_00400390(arg0, temp_5, temp_6, arg0, var_8, 6) + (f32) M2C_FIELD(var_16, s8 *, 4);
            }
        }
    }
block_10:
    return func_00400390(arg0, temp_5, temp_6, arg0, var_8, var_9);
}
