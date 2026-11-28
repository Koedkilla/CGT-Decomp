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

void func_00355A08(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    if (arg1 == 1) {
        temp_3 = M2C_FIELD(arg0, void **, 4);
        if (temp_3 != NULL) {
            temp_2 = M2C_FIELD(temp_3, void **, 0x1C4);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x7C)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x78), 1);
        }
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        if (temp_3_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x1C4);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x7C)(temp_3_2 + M2C_FIELD(temp_2_2, s16 *, 0x78), 1);
        }
    } else {
        temp_3_3 = M2C_FIELD(arg0, void **, 4);
        if (temp_3_3 != NULL) {
            temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x1C4);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0x7C)(temp_3_3 + M2C_FIELD(temp_2_3, s16 *, 0x78), 0);
        }
        temp_3_4 = M2C_FIELD(arg0, void **, 0);
        if (temp_3_4 != NULL) {
            temp_2_4 = M2C_FIELD(temp_3_4, void **, 0x1C4);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK), 0x7C)(temp_3_4 + M2C_FIELD(temp_2_4, s16 *, 0x78), 0);
        }
    }
}
