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

void func_00385D78(void *arg0) {
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0xCC) = 1;
    temp_3 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_3, s16 *, 0x20), 0, 1);
    temp_5 = M2C_FIELD(arg0, void **, 0xB4);
    temp_3_2 = M2C_FIELD(temp_5, void **, 0x10);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *), 0x1C)(temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x18), temp_5);
}
