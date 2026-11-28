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

s32 func_00386108(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 8);
    temp_3 = M2C_FIELD(temp_5, void **, 0x20);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x1C)(temp_5 + M2C_FIELD(temp_3, s16 *, 0x18), temp_5);
    temp_2 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x10));
    return (temp_2 > -1) ? temp_17 : temp_2;
}
