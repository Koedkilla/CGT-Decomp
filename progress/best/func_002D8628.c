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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */
M2C_UNK func_00544EE8(void *, M2C_UNK);             /* extern */

void func_002D8628(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_16;
    void *var_16_2;
    void *var_16_3;

    temp_4 = M2C_FIELD(arg0, void **, 0x6C);
    if (temp_4 != NULL) {
        func_004BD8B8(temp_4);
        M2C_FIELD(arg0, void **, 0x6C) = NULL;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x54);
    if (temp_3 != NULL) {
        temp_16 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) * 4);
        if (temp_3 != temp_16) {
            var_16 = temp_16 - 4;
loop_5:
            func_00544EE8(var_16, 0);
            if (M2C_FIELD(arg0, void **, 0x54) != var_16) {
                var_16 -= 4;
                goto loop_5;
            }
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x54) - 0x10);
        M2C_FIELD(arg0, void **, 0x54) = NULL;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_3_2 != NULL) {
        temp_16_2 = temp_3_2 + (M2C_FIELD(temp_3_2, s32 *, -0x10) * 8);
        if (temp_3_2 != temp_16_2) {
            var_16_2 = temp_16_2 - 8;
loop_12:
            temp_4_2 = M2C_FIELD(var_16_2, void **, 4);
            if (temp_4_2 != NULL) {
                func_004BD8B8(temp_4_2);
            }
            if (M2C_FIELD(arg0, void **, 0x5C) != var_16_2) {
                var_16_2 -= 8;
                goto loop_12;
            }
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x5C) - 0x10);
        M2C_FIELD(arg0, void **, 0x5C) = NULL;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x64);
    var_2 = arg1 & 1;
    if (temp_3_3 != NULL) {
        temp_16_3 = temp_3_3 + (M2C_FIELD(temp_3_3, s32 *, -0x10) * 8);
        if (temp_3_3 != temp_16_3) {
            var_16_3 = temp_16_3 - 8;
            do {
                temp_4_3 = M2C_FIELD(var_16_3, void **, 4);
                if (temp_4_3 != NULL) {
                    func_004BD8B8(temp_4_3);
                }
                var_16_3 -= 8;
            } while (M2C_FIELD(arg0, void **, 0x64) != var_16_3);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x64) - 0x10);
        M2C_FIELD(arg0, void **, 0x64) = NULL;
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
