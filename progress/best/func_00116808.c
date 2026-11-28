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

f32 func_001EBF28(void *, M2C_UNK, void *, f32);    /* extern */
s32 func_0028DD88(f32);                             /* extern */
extern void *D_0055F988;

f32 func_00116808(void *arg0) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    s32 temp_2;
    s32 temp_5;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
    temp_17 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)), void **, 0x20);
    temp_5 = func_0028DD88(func_001EBF28(arg0, 2, M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), M2C_FIELD(temp_17, f32 *, 0xA4)));
    temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x8AC);
    if (temp_2 >= 0) {
        var_f1 = (f32) temp_2;
    } else {
        var_f1 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    if (temp_5 >= 0) {
        var_f0_2 = (f32) temp_5;
    } else {
        var_f0_2 = 2.0f * (f32) ((temp_5 & 1) | ((u32) temp_5 >> 1));
    }
    var_f0 = var_f1 / var_f0_2;
    if (var_f0 > 1.0f) {
        var_f0 = 1.0f;
    }
    return var_f0;
}
