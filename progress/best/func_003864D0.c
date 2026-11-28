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

s32 func_003864D0(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK, void *);
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x30);
    temp_2_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38));
    temp_3_2 = M2C_FIELD(arg0, void **, 0x30);
    temp_16_2 = (temp_2_2 > -1) ? 0 : temp_2_2;
    temp_2_3 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x44)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x40));
    temp_6 = M2C_FIELD(arg0, void **, 0x30);
    temp_16 = (temp_2_3 <= -1) ? ((temp_16_2 != 0) ? temp_16_2 : temp_2_3) : temp_16_2;
    temp_5 = M2C_FIELD(temp_6, s32 (**)(void *, M2C_UNK, void *), 0x34);
    temp_2 = temp_5(arg0 + M2C_FIELD(temp_6, s16 *, 0x30), temp_5, temp_6);
    return (temp_2 > -1) ? temp_16 : ((temp_16 != 0) ? temp_16 : temp_2);
}
