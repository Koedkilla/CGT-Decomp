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

void func_004BAC80(void *arg0, s32 *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) *arg1;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32 *, void *), 0x13C)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x138), arg0, arg1, temp_7);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x50);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, s32 *), 0x13C)(temp_3 + M2C_FIELD(temp_2_2, s16 *, 0x138), arg0 + 4, arg1);
    }
}
