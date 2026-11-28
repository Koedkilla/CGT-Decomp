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

void func_003BC0A0(s32 arg0, void *arg1) {
    s32 *temp_4;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_3_2;
    void *temp_16;
    void *temp_3;
    void *var_5;

    if (arg1 != NULL) {
        temp_4 = arg0 + 0x48 + (M2C_FIELD(arg1, s32 *, 0xC) * 4);
        *temp_4 += 1;
        temp_3 = arg1 + 0x40;
        if (((u32) M2C_FIELD(arg1, u32 *, 0x1C) >> 3) & 1) {
            if (M2C_FIELD(temp_3, u8 *, 4) != 0) {
                M2C_FIELD(temp_3, s8 *, 5) = 0;
                var_5 = *M2C_FIELD(arg1, void ***, 0x40);
            } else {
                var_5 = NULL;
            }
            temp_16 = arg1 + 0x40;
            if (var_5 != NULL) {
                do {
                    func_003BC0A0(arg0, var_5);
                    temp_2 = M2C_FIELD(temp_16, u8 *, 4);
                    if ((temp_2 == 0) || (temp_3_2 = M2C_FIELD(temp_16, u8 *, 5), temp_2_2 = temp_3_2 + 1, (((s32) temp_3_2 < (temp_2 - 1)) == 0))) {
                        var_5 = NULL;
                    } else {
                        M2C_FIELD(temp_16, u8 *, 5) = temp_2_2;
                        var_5 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(arg1, void ***, 0x40));
                    }
                } while (var_5 != NULL);
            }
        }
    }
}
