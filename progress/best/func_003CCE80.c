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

M2C_UNK func_003C7F00();                            /* extern */

void func_003CCE80(void *arg0, s32 arg1, s32 arg2) {
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_3_2;
    void *temp_16;
    void *temp_3;
    void *var_2;
    void *var_7;

    func_003C7F00();
    temp_3 = arg0 + 0x24;
    if (M2C_FIELD(temp_3, u8 *, 4) != 0) {
        M2C_FIELD(temp_3, s8 *, 5) = 0;
        var_7 = *M2C_FIELD(arg0, void ***, 0x24);
    } else {
        var_7 = NULL;
    }
    temp_16 = arg0 + 0x24;
    if (var_7 != NULL) {
        var_2 = M2C_FIELD(var_7, void **, 0x20);
loop_7:
        M2C_FIELD(var_2, M2C_UNK (**)(void *, s32, s32, void *), 0x64)(var_7 + M2C_FIELD(var_2, s16 *, 0x60), arg1, arg2, var_7);
        temp_2 = M2C_FIELD(temp_16, u8 *, 4);
        if ((temp_2 == 0) || (temp_3_2 = M2C_FIELD(temp_16, u8 *, 5), temp_2_2 = temp_3_2 + 1, (((s32) temp_3_2 < (temp_2 - 1)) == 0))) {
            var_7 = NULL;
        } else {
            M2C_FIELD(temp_16, u8 *, 5) = temp_2_2;
            var_7 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(arg0, void ***, 0x24));
        }
        if (var_7 != NULL) {
            var_2 = M2C_FIELD(var_7, void **, 0x20);
            goto loop_7;
        }
    }
}
