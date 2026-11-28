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

M2C_UNK func_003C1250(void *, s32);                 /* extern */

s32 func_003C3F40(void *arg0, s32 arg1) {
    u32 var_2;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_3_2;
    void *temp_3;
    void *var_4;

    if (!(((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 0x1A) & 1)) {
        temp_3 = arg0 + 0x40;
        if (M2C_FIELD(temp_3, u8 *, 4) == 0) {
            var_4 = NULL;
        } else {
            M2C_FIELD(temp_3, u8 *, 5) = 0U;
            var_4 = *M2C_FIELD(arg0, void ***, 0x40);
        }
        if (var_4 != NULL) {
            var_2 = M2C_FIELD(var_4, u32 *, 0x1C);
loop_6:
            if (!((var_2 >> 0x13) & 1)) {
                func_003C1250(var_4, arg1 & 0xFF);
            }
            temp_2 = M2C_FIELD(temp_3, u8 *, 4);
            if ((temp_2 == 0) || (temp_3_2 = M2C_FIELD(temp_3, u8 *, 5), temp_2_2 = temp_3_2 + 1, (((s32) temp_3_2 < (temp_2 - 1)) == 0))) {
                var_4 = NULL;
            } else {
                M2C_FIELD(temp_3, u8 *, 5) = temp_2_2;
                var_4 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(arg0, void ***, 0x40));
            }
            if (var_4 != NULL) {
                var_2 = M2C_FIELD(var_4, u32 *, 0x1C);
                goto loop_6;
            }
        }
    }
    return 1;
}
