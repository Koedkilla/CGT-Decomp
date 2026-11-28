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

f32 func_0022F278(void *arg0) {
    f32 var_f20;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xEC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xE8)) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), void **, 0x20);
        if (M2C_FIELD(arg0, f32 *, 0x46C) > 0.0f) {
            var_f20 = M2C_FIELD(arg0, f32 *, 0x470);
        } else {
            var_f20 = M2C_FIELD(temp_2, f32 *, 0x3E4);
        }
        if (var_f20 < 800.0f) {
            var_f20 = 800.0f;
        }
    } else {
        var_f20 = 100.0f;
    }
    return var_f20;
}
