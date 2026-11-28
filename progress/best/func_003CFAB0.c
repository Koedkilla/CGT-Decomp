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

void *func_003C1C00(void *, s32);                   /* extern */

void *func_003CFAB0(void *arg0, s32 arg1) {
    s32 var_2_2;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_4;
    void *temp_3;
    void *temp_3_2;
    void *var_2;
    void *var_3;

    temp_3 = arg0 + 0x2D0;
    if (M2C_FIELD(temp_3, u8 *, 4) == 0) {
        var_3 = NULL;
    } else {
        M2C_FIELD(temp_3, s8 *, 5) = 0;
        var_3 = *M2C_FIELD(arg0, void ***, 0x2D0);
    }
    var_2 = NULL;
    if (var_3 != NULL) {
        var_2_2 = M2C_FIELD(var_3, s32 *, 0x10);
loop_6:
        if (var_2_2 != arg1) {
            var_2 = func_003C1C00(var_3 + 0x24, arg1);
            if (var_2 == NULL) {
                temp_3_2 = arg0 + 0x2D0;
                temp_2 = M2C_FIELD(temp_3_2, u8 *, 4);
                if ((temp_2 == 0) || (temp_4 = M2C_FIELD(temp_3_2, u8 *, 5), temp_2_2 = temp_4 + 1, (((s32) temp_4 < (temp_2 - 1)) == 0))) {
                    var_3 = NULL;
                } else {
                    M2C_FIELD(temp_3_2, u8 *, 5) = temp_2_2;
                    var_3 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(arg0, void ***, 0x2D0));
                }
                if (var_3 != NULL) {
                    var_2_2 = M2C_FIELD(var_3, s32 *, 0x10);
                    goto loop_6;
                }
                var_2 = NULL;
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_2;
        }
        return var_3;
    }
    return var_2;
}
