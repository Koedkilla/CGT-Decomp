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

s32 func_002D25F0(s32, s8);                         /* extern */
s32 func_0040CD68(s32, s32);                        /* extern */
s32 func_0053F4F0(void *);                          /* extern */

s32 func_0022ADD8(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_3;
    s32 temp_2;
    s32 var_16;
    s32 var_4;
    s8 temp_5;
    void *var_2;

    if (arg1 != 0) {
        var_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E) - 1;
        if (var_4 >= 0) {
            var_3 = (var_4 * 0x28) + M2C_FIELD(arg0, s32 *, 0x7DC);
loop_3:
            var_16 = var_4;
            if (arg1 != *var_3) {
                var_4 -= 1;
                var_3 -= 0x28;
                if (var_4 < 0) {
                    goto block_5;
                }
                goto loop_3;
            }
        } else {
block_5:
            var_16 = -1;
        }
        var_2 = NULL;
        if (var_16 >= 0) {
            if (var_16 < func_0053F4F0(arg0)) {
                var_2 = M2C_FIELD(arg0, s32 *, 0x7DC) + (var_16 * 0x28);
            } else {
                var_2 = NULL;
            }
        }
        temp_5 = M2C_FIELD(var_2, s8 *, 0x25);
        if (temp_5 >= 0) {
            temp_2 = func_002D25F0(M2C_FIELD(arg0, s32 *, 0x2C), temp_5);
            if (temp_2 != 0) {
                return func_0040CD68(temp_2, arg2 & 0xFF);
            }
            goto block_13;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
block_13:
    return 0;
}
