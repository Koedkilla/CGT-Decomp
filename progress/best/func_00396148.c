/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK (*D_00652678)();

void func_00396148(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    f32 var_f1_6;

    if (D_00652678 != NULL) {
        D_00652678();
        temp_f0 = M2C_FIELD(arg0, f32 *, 0);
        var_f1 = 1.0f;
        if ((temp_f0 > 1.0f) || (var_f1 = -1.0f, (temp_f0 < -1.0f))) {
            M2C_FIELD(arg0, f32 *, 0) = var_f1;
        }
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 4);
        var_f1_2 = 1.0f;
        if ((temp_f0_2 > 1.0f) || (var_f1_2 = -1.0f, (temp_f0_2 < -1.0f))) {
            M2C_FIELD(arg0, f32 *, 4) = var_f1_2;
        }
        temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x10);
        var_f1_3 = 1.0f;
        if ((temp_f0_3 > 1.0f) || (var_f1_3 = -1.0f, (temp_f0_3 < -1.0f))) {
            M2C_FIELD(arg0, f32 *, 0x10) = var_f1_3;
        }
        temp_f0_4 = M2C_FIELD(arg0, f32 *, 0xC);
        var_f1_4 = 1.0f;
        if ((temp_f0_4 > 1.0f) || (var_f1_4 = -1.0f, (temp_f0_4 < -1.0f))) {
            M2C_FIELD(arg0, f32 *, 0xC) = var_f1_4;
        }
        temp_f0_5 = M2C_FIELD(arg0, f32 *, 0x18);
        var_f1_5 = 1.0f;
        if ((temp_f0_5 > 1.0f) || (var_f1_5 = 0.0f, (temp_f0_5 < 0.0f))) {
            M2C_FIELD(arg0, f32 *, 0x18) = var_f1_5;
        }
        temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x1C);
        var_f1_6 = 1.0f;
        if ((temp_f0_6 > 1.0f) || (var_f1_6 = 0.0f, (temp_f0_6 < 0.0f))) {
            M2C_FIELD(arg0, f32 *, 0x1C) = var_f1_6;
        }
    }
}
