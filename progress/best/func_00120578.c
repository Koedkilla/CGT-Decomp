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

extern s32 D_005514F0;

void *func_00120578(void *arg1, void *arg2) {
    f32 **temp_2;
    f32 **temp_2_2;
    f32 *var_2;
    f32 *var_2_2;
    f32 temp_f0;

    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg2, s32 *, 0x19C);
    temp_2 = M2C_FIELD(arg2, f32 ***, 0x1B8);
    if (temp_2 == NULL) {
        var_2 = NULL;
    } else {
        var_2 = *temp_2;
    }
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(var_2, f32 *, 4);
    temp_2_2 = M2C_FIELD(arg2, f32 ***, 0x1B8);
    if (temp_2_2 == NULL) {
        var_2_2 = NULL;
    } else {
        var_2_2 = *temp_2_2;
    }
    temp_f0 = *var_2_2;
    M2C_FIELD(arg1, f32 *, 8) = temp_f0;
    if (temp_f0 <= 0.0f) {
        if (!(((s32) M2C_FIELD(arg2, s32 *, 0) >> 2) & 1)) {
            M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        } else {
            M2C_FIELD(arg1, f32 *, 8) = -1.0f;
        }
    }
    D_005514F0 += 1;
    return arg1 + 0xC;
}
