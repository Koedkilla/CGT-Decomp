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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0037C628(void *arg0, void *arg1) {
    s32 temp_3_5;
    s32 var_2_2;
    u32 var_18;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_2;

    if (arg1 != NULL) {
        var_2 = M2C_FIELD(arg0, void **, 0x7B8);
        var_18 = 0;
        if (var_2 != NULL) {
            temp_3 = M2C_FIELD(arg0, void **, 0x214);
            if (arg1 != var_2) {
loop_3:
                var_2 = M2C_FIELD(var_2, void **, 0xB0);
                var_18 += 1;
                if (var_2 != NULL) {
                    if (arg1 != var_2) {
                        goto loop_3;
                    }
                }
            }
            if (var_18 < M2C_FIELD(temp_3, u32 (**)(void *), 0x19C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x198))) {
                if (arg1 != M2C_FIELD(arg0, void **, 0x7B8)) {
                    temp_3_2 = M2C_FIELD(arg1, void **, 0xAC);
                    if (temp_3_2 != NULL) {
                        M2C_FIELD(temp_3_2, void **, 0xB0) = (void *) M2C_FIELD(arg1, void **, 0xB0);
                    }
                    temp_3_3 = M2C_FIELD(arg1, void **, 0xB0);
                    if (temp_3_3 != NULL) {
                        M2C_FIELD(temp_3_3, void **, 0xAC) = (void *) M2C_FIELD(arg1, void **, 0xAC);
                    }
                    func_004C7374(arg1, 0, 0xB4);
                } else {
                    temp_3_4 = M2C_FIELD(arg1, void **, 0xB0);
                    M2C_FIELD(arg0, void **, 0x7B8) = temp_3_4;
                    temp_2 = M2C_FIELD(arg1, void **, 0xB0);
                    if (temp_2 != NULL) {
                        M2C_FIELD(temp_2, void **, 0xAC) = temp_3_4;
                    }
                    func_004C7374(arg1, 0, 0xB4);
                }
                temp_3_5 = M2C_FIELD(arg0, s32 *, 0x7B0);
                if ((temp_3_5 != -1) && ((var_2_2 = -2, (temp_3_5 == var_18)) || (var_2_2 = temp_3_5 - 1, (((s32) var_18 < temp_3_5) != 0)))) {
                    M2C_FIELD(arg0, s32 *, 0x7B0) = var_2_2;
                }
                M2C_FIELD(arg0, s32 *, 0x7AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x7AC) - 1);
            }
        }
    }
}
