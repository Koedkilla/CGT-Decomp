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

M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_005390E8(void *arg0) {
    s32 var_16;
    void *temp_16;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *var_16_2;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_4 != NULL) {
            var_16 = M2C_FIELD(arg0, s32 *, 0) - 1;
            temp_20 = temp_4 - M2C_FIELD(temp_4, u8 *, -1);
            if (var_16 != 0xFFFFFFFF) {
                do {
                    temp_6 = M2C_FIELD(arg0, void **, 0x10);
                    var_16 -= 1;
                    temp_2 = M2C_FIELD(temp_6, void **, 0x1C4);
                    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xC)(temp_6 + M2C_FIELD(temp_2, s16 *, 8), 2, temp_6);
                    M2C_FIELD(arg0, void **, 0x10) = (void *) (M2C_FIELD(arg0, void **, 0x10) + 0x1D0);
                } while (var_16 != 0xFFFFFFFF);
            }
            if (temp_20 == NULL) {
                M2C_FIELD(arg0, void **, 0x10) = NULL;
            } else {
                func_004BD8B8(temp_20);
                M2C_FIELD(arg0, void **, 0x10) = NULL;
            }
        }
    } else {
        temp_5 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_5 != NULL) {
            temp_16 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0x1D0) + temp_5;
            if (temp_5 != temp_16) {
                var_16_2 = temp_16 - 0x1D0;
                do {
                    temp_2_2 = M2C_FIELD(var_16_2, void **, 0x1C4);
                    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0xC)(var_16_2 + M2C_FIELD(temp_2_2, s16 *, 8), 0);
                    var_16_2 -= 0x1D0;
                } while (M2C_FIELD(arg0, void **, 0x10) != var_16_2);
            }
            func_004BD8B8(M2C_FIELD(arg0, void **, 0x10) - 0x10);
            M2C_FIELD(arg0, void **, 0x10) = NULL;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
