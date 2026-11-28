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

f32 func_00400808(void *, u16, u16);                /* extern */
s32 func_004C5418(u16 *);                           /* extern */

s16 func_003FFF78(void *arg0, u16 *arg1) {
    f32 temp_f0;
    s32 var_18;
    u16 *var_16;
    u16 temp_3;
    u16 temp_6;
    u16 var_5;

    var_16 = arg1;
    var_18 = 1;
    if (var_16 != NULL) {
        if (func_004C5418(var_16) != 0) {
            var_5 = *var_16;
loop_6:
            temp_6 = M2C_FIELD(var_16, u16 *, 2);
            var_16 += 2;
            temp_f0 = func_00400808(arg0, var_5, temp_6);
            temp_3 = *var_16;
            if ((temp_3 == 0) || (temp_3 >= (u16) M2C_FIELD(arg0, u16 *, 0x36))) {
                var_18 = 0;
            }
            if (var_18 != 0) {
                var_5 = *var_16;
                goto loop_6;
            }
            return M2C_BITWISE(s16, temp_f0);
        }
        goto block_4;
    }
block_4:
    return 0;
}
