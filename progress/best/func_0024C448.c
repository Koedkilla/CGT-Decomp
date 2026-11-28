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

void func_0024C448(void *arg0) {
    s16 temp_6;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x9C);
    temp_3 = M2C_FIELD(temp_4, void **, 0x30);
    temp_6 = M2C_FIELD(temp_3, s16 *, 0x180);
    temp_16 = temp_4 + M2C_FIELD(temp_3, s16 *, 0xB8);
    M2C_FIELD((temp_3 + 0xB8), M2C_UNK (**)(void *, s32, s32, M2C_UNK), 4)(temp_16, M2C_FIELD(arg0, s32 *, 0x6C), *M2C_FIELD(temp_3, s32 *(**)(void *, s32, s16), 0x184)(temp_4 + temp_6, M2C_FIELD(arg0, s32 *, 0x94), temp_6), 0);
}
