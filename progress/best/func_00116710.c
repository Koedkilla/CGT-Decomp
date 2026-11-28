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

f32 func_001EBF28(void *, M2C_UNK, s32, f32);       /* extern */
extern void *D_0055F988;

s32 func_00116710(void *arg0) {
    f32 temp_f1;
    f32 var_f0;
    f32 var_f20;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    void *temp_16;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14);
    if (temp_2 >= 0) {
        var_f20 = (f32) temp_2;
    } else {
        var_f20 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_5 = M2C_FIELD(arg0, void **, 0xA0C);
    temp_16 = M2C_FIELD(temp_5, void **, 0x20);
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x8AC);
    temp_f1 = func_001EBF28(arg0, 2, M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), temp_5), M2C_FIELD(temp_16, f32 *, 0xA4));
    if (temp_2_2 >= 0) {
        var_f0 = (f32) temp_2_2;
    } else {
        var_f0 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
    }
    var_2 = 1;
    if (!((var_f0 + temp_f1) < var_f20)) {
        var_2 = 0;
    }
    return var_2;
}
