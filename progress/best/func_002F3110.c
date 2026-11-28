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

void func_002F3110(void *arg0, s32 arg1, s8 arg2, s32 arg3) {
    s8 temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *var_16;

    temp_18 = arg2 & 0xFF;
    M2C_FIELD((arg0 + arg1), s8 *, 0x1B4) = temp_18;
    if (arg3 != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_4 != NULL) {
            temp_3 = M2C_FIELD(temp_4, void **, 0xAC);
            if (temp_3 != NULL) {
                temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
                if (M2C_FIELD(temp_2, s32 (**)(void *, s32), 0x2C)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x28), arg1) == 0) {
                    goto block_5;
                }
            } else {
block_5:
                func_002F3110(M2C_FIELD(arg0, void **, 0x10), arg1, temp_18, arg3);
                var_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x14);
                if (var_16 != NULL) {
                    do {
                        temp_3_2 = M2C_FIELD(var_16, void **, 0xAC);
                        if ((temp_3_2 == NULL) || (temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C), (M2C_FIELD(temp_2_2, s32 (**)(void *), 0x2C)(temp_3_2 + M2C_FIELD(temp_2_2, s16 *, 0x28)) == 0))) {
                            func_002F3110(var_16, arg1, temp_18, arg3);
                        }
                        var_16 = M2C_FIELD(var_16, void **, 0x14);
                    } while (var_16 != NULL);
                }
            }
        }
    }
}
