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

M2C_UNK func_003BC0A0(void *, s32);                 /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_003BC180(void *arg0) {
    s32 *temp_4_2;
    s32 var_4;
    s32 var_5;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_2_3;
    u8 temp_2_4;
    u8 temp_3_2;
    u8 temp_4_3;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *var_17;

    func_004C7374(arg0 + 0x48, 0, 0x38);
    temp_4 = M2C_FIELD(arg0, void **, 0x28);
    temp_3 = temp_4 + 0x2D0;
    if (M2C_FIELD(temp_3, u8 *, 4) != 0) {
        M2C_FIELD(temp_3, s8 *, 5) = 0;
        var_17 = *M2C_FIELD(temp_4, void ***, 0x2D0);
    } else {
        var_17 = NULL;
    }
    if (var_17 != NULL) {
        var_4 = M2C_FIELD(var_17, s32 *, 0xC);
loop_7:
        temp_5 = var_17 + 0x24;
        temp_4_2 = arg0 + 0x48 + (var_4 * 4);
        *temp_4_2 += 1;
        if (M2C_FIELD(temp_5, u8 *, 4) == 0) {
            var_5 = 0;
        } else {
            M2C_FIELD(temp_5, u8 *, 5) = 0U;
            var_5 = *M2C_FIELD(var_17, s32 **, 0x24);
        }
        if (var_5 != 0) {
            do {
                func_003BC0A0(arg0, var_5);
                temp_2 = M2C_FIELD(temp_5, u8 *, 4);
                if ((temp_2 == 0) || (temp_3_2 = M2C_FIELD(temp_5, u8 *, 5), temp_2_2 = temp_3_2 + 1, (((s32) temp_3_2 < (temp_2 - 1)) == 0))) {
                    var_5 = 0;
                } else {
                    M2C_FIELD(temp_5, u8 *, 5) = temp_2_2;
                    var_5 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(var_17, s32 **, 0x24));
                }
            } while (var_5 != 0);
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0x28);
        temp_3_3 = temp_5_2 + 0x2D0;
        temp_2_3 = M2C_FIELD(temp_3_3, u8 *, 4);
        if ((temp_2_3 == 0) || (temp_4_3 = M2C_FIELD(temp_3_3, u8 *, 5), temp_2_4 = temp_4_3 + 1, (((s32) temp_4_3 < (temp_2_3 - 1)) == 0))) {
            var_17 = NULL;
        } else {
            M2C_FIELD(temp_3_3, u8 *, 5) = temp_2_4;
            var_17 = *(((temp_2_4 & 0xFF) * 4) + M2C_FIELD(temp_5_2, void ***, 0x2D0));
        }
        if (var_17 != NULL) {
            var_4 = M2C_FIELD(var_17, s32 *, 0xC);
            goto loop_7;
        }
    }
}
