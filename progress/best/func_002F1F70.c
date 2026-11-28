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

M2C_UNK func_002EAA20(void *);                      /* extern */
M2C_UNK func_002EAB98(s32, void *);                 /* extern */
M2C_UNK func_002F18A8(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_002F1F70(void *arg0) {
    f32 **temp_2;
    f32 *var_2;
    f32 *var_3;
    s32 temp_4_2;
    s32 temp_4_3;
    void *temp_17;
    void *temp_18;
    void *temp_4;
    void *var_16;
    void *var_16_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x10);
    var_16 = temp_4;
    if (temp_4 != NULL) {
        if (var_16 != NULL) {
            do {
                temp_18 = M2C_FIELD(var_16, void **, 0x14);
                if (M2C_FIELD(var_16, s32 *, 0xAC) != 0) {
                    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x1C0);
                    if (temp_4_2 != 0) {
                        func_002EAB98(temp_4_2, var_16);
                    }
                }
                var_16 = temp_18;
            } while (var_16 != NULL);
        }
        var_16_2 = M2C_FIELD(arg0, void **, 0x10);
        if (var_16_2 != NULL) {
            do {
                temp_4_3 = M2C_FIELD(var_16_2, s32 *, 0);
                temp_17 = M2C_FIELD(var_16_2, void **, 0x14);
                if (temp_4_3 & 0x400000) {
                    temp_2 = M2C_FIELD(var_16_2, f32 ***, 0x1B8);
                    var_3 = NULL;
                    if (temp_2 != NULL) {
                        var_3 = *temp_2;
                    }
                    if (var_3 != NULL) {
                        if (temp_2 == NULL) {
                            var_2 = NULL;
                        } else {
                            var_2 = *temp_2;
                        }
                        if (*var_2 >= 0.0f) {
                            if (M2C_FIELD(var_16_2, s32 *, 0xAC) == 0) {
                                func_002F18A8(var_16_2, 1, 0);
                            }
                        } else {
                            goto block_19;
                        }
                    } else {
                        goto block_18;
                    }
                } else {
block_18:
block_19:
                    if (M2C_FIELD(var_16_2, s32 *, 0xAC) == 0) {
                        M2C_FIELD(var_16_2, s32 *, 0) = (s32) (temp_4_3 | 4);
                        func_002F1F70(var_16_2);
                        func_002EAA20(var_16_2);
                    }
                }
                var_16_2 = temp_17;
            } while (var_16_2 != NULL);
        }
    }
}
