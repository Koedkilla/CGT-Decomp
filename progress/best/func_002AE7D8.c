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

extern u8 *D_00635118;

s32 func_002AE7D8(u8 *arg0, void *arg1, s32 arg2) {
    u8 *temp_8;
    u8 *var_5;
    u8 *var_7;
    u8 *var_7_2;
    u8 *var_8;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_4;
    u8 var_4;
    void *temp_9;

    temp_8 = M2C_FIELD(arg1, u8 **, 0xC);
    temp_4 = *arg0;
    temp_3 = *temp_8;
    var_7 = M2C_FIELD(arg1, u8 **, 0x10);
    var_4 = (temp_4 >= temp_3) ? temp_3 : temp_4;
    if (var_7 == NULL) {
        var_7 = D_00635118;
    } else {
        temp_3_2 = *var_7;
        var_4 = (var_4 >= temp_3_2) ? temp_3_2 : var_4;
    }
    var_5 = arg0 + arg2;
    var_7_2 = &var_7[arg2];
    temp_9 = arg0 + var_4;
    var_8 = temp_8 + arg2;
    if ((u32) var_5 < (u32) temp_9) {
loop_5:
        var_5 += 1;
        if (!(*var_7_2 & (*var_5 ^ *var_8))) {
            var_8 += 1;
            var_7_2 += 1;
            if ((u32) var_5 >= (u32) temp_9) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 1;
            }
            goto loop_5;
        }
        return 0;
    }
    return 1;
}
