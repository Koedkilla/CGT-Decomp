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

void func_00317A48(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x2C);
    if (M2C_FIELD(arg0, s32 *, 8) & 2) {
        temp_2 = M2C_FIELD(temp_3, void **, 0x1C4);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x3C)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x38));
        return;
    }
    temp_2_2 = M2C_FIELD(temp_3, void **, 0x1C4);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x24)(temp_3 + M2C_FIELD(temp_2_2, s16 *, 0x20), 0);
}
