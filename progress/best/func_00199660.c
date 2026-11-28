/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0022F3D8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0023F038(s32, M2C_UNK);                /* extern */
void *func_00317600(void *, u32, M2C_UNK);          /* extern */
void *func_00317658(void *, u32, M2C_UNK);          /* extern */
extern void *D_0055F9C0;

void func_00199660(void) {
    s32 temp_2_2;
    s32 temp_2_4;
    u32 var_16;
    u32 var_16_3;
    void *temp_17;
    void *temp_17_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_2;
    void *var_16_2;
    void *var_16_4;

    var_16 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        temp_4 = D_0055F9C0;
        do {
            var_16_2 = func_00317658(temp_4, var_16, 1);
            temp_3 = D_0055F9C0;
            if (var_16_2 != NULL) {
                do {
                    temp_17 = M2C_FIELD(var_16_2, void **, 0x14);
                    if (M2C_FIELD(var_16_2, s32 *, 0x970) == 0) {
                        temp_2 = M2C_FIELD(var_16_2, void **, 0x4C);
                        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0xD4)(var_16_2 + M2C_FIELD(temp_2, s16 *, 0xD0));
                        func_0022F3D8(var_16_2, 0, 0);
                        temp_3_2 = M2C_FIELD(var_16_2, void **, 0x4C);
                        temp_2_2 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0xF4)(var_16_2 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
                        if (temp_2_2 != 0) {
                            func_0023F038(temp_2_2, 0);
                        }
                    }
                    var_16_2 = temp_17;
                } while (var_16_2 != NULL);
            }
            var_16 = (var_16 + 1) & 0xFF;
        } while (var_16 < (u8) M2C_FIELD(temp_3, u8 *, 0x10));
    }
    var_16_3 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        temp_4_2 = D_0055F9C0;
        do {
            var_16_4 = func_00317600(temp_4_2, var_16_3, 1);
            temp_3_3 = D_0055F9C0;
            if (var_16_4 != NULL) {
                do {
                    temp_17_2 = M2C_FIELD(var_16_4, void **, 0x14);
                    if (M2C_FIELD(var_16_4, s32 *, 0x970) == 0) {
                        temp_2_3 = M2C_FIELD(var_16_4, void **, 0x4C);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0xD4)(var_16_4 + M2C_FIELD(temp_2_3, s16 *, 0xD0));
                        func_0022F3D8(var_16_4, 0, 0);
                        temp_3_4 = M2C_FIELD(var_16_4, void **, 0x4C);
                        temp_2_4 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0xF4)(var_16_4 + M2C_FIELD(temp_3_4, s16 *, 0xF0));
                        if (temp_2_4 != 0) {
                            func_0023F038(temp_2_4, 0);
                        }
                    }
                    var_16_4 = temp_17_2;
                } while (var_16_4 != NULL);
            }
            var_16_3 = (var_16_3 + 1) & 0xFF;
        } while (var_16_3 < (u8) M2C_FIELD(temp_3_3, u8 *, 0x10));
    }
}
