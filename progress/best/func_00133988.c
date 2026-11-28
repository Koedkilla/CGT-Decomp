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

void func_00133988(void *arg0) {
    s32 var_16;
    void **temp_3;
    void *temp_2;
    void *temp_7;

    var_16 = 0;
loop_1:
    temp_3 = (var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x24);
    var_16 += 1;
    temp_7 = *temp_3;
    temp_2 = M2C_FIELD(temp_7, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x1C)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x18), 0, 0, temp_7);
    if (var_16 < 8) {
        goto loop_1;
    }
}
