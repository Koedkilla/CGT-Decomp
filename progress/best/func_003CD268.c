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

s32 func_003CD268(void *arg0, s32 arg1) {
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *var_6;

    temp_3 = arg0 + 0x24;
    if (M2C_FIELD(temp_3, u8 *, 4) == 0) {
        var_6 = NULL;
    } else {
        M2C_FIELD(temp_3, s8 *, 5) = 0;
        var_6 = *M2C_FIELD(arg0, void ***, 0x24);
    }
    if (var_6 != NULL) {
loop_5:
        temp_3_2 = M2C_FIELD(var_6, void **, 0x20);
        temp_3_3 = arg0 + 0x24;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *), 0x1C)(var_6 + M2C_FIELD(temp_3_2, s16 *, 0x18), arg1, var_6) != 1) {
            temp_2 = M2C_FIELD(temp_3_3, u8 *, 4);
            if ((temp_2 == 0) || (temp_4 = M2C_FIELD(temp_3_3, u8 *, 5), temp_2_2 = temp_4 + 1, (((s32) temp_4 < (temp_2 - 1)) == 0))) {
                var_6 = NULL;
            } else {
                M2C_FIELD(temp_3_3, u8 *, 5) = temp_2_2;
                var_6 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(arg0, void ***, 0x24));
            }
            if (var_6 == NULL) {
                goto block_11;
            }
            goto loop_5;
        }
        return 1;
    }
block_11:
    return 0;
}
