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

M2C_UNK func_003D2ED0();                            /* extern */
extern void *D_0055F988;

void func_0025B1E8(void *arg0) {
    f32 *var_3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    s32 var_4;
    s32 var_5;
    void *temp_4;

    func_003D2ED0();
    var_4 = 0;
    var_5 = 0x01000000;
    var_3 = arg0 + 0x110;
    do {
        if (M2C_FIELD(arg0, s8 *, 0x7C) != var_4) {
            temp_f1 = *var_3;
            if (temp_f1 < 50.0f) {
                temp_f0 = temp_f1 + (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 200.0f);
                *var_3 = temp_f0;
                if (temp_f0 > 50.0f) {
                    *var_3 = 50.0f;
                }
            }
        } else {
            *var_3 = 0.0f;
        }
        var_3 += 4;
        var_4 = var_5 >> 0x18;
        var_5 += 0x01000000;
    } while (var_4 < 5);
    temp_4 = M2C_FIELD(arg0, void **, 0xF0);
    temp_f0_2 = M2C_FIELD(temp_4, f32 *, 0xCC) + (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 4.0f);
    M2C_FIELD(temp_4, f32 *, 0xCC) = temp_f0_2;
    if (temp_f0_2 > 1.0f) {
        M2C_FIELD(temp_4, f32 *, 0xCC) = 1.0f;
        if (M2C_FIELD(temp_4, s32 *, 0x90) == 0) {
            M2C_FIELD(temp_4, s32 *, 0x90) = 1;
        }
    }
    temp_f5 = M2C_FIELD(temp_4, f32 *, 0x9C);
    temp_f6 = M2C_FIELD(temp_4, f32 *, 0xA0);
    temp_f8 = M2C_FIELD(temp_4, f32 *, 0xA4);
    temp_f7 = M2C_FIELD(temp_4, f32 *, 0xA8);
    temp_f0_3 = M2C_FIELD(temp_4, f32 *, 0xCC);
    M2C_FIELD(temp_4, f32 *, 0xBC) = (f32) ((temp_f0_3 * (M2C_FIELD(temp_4, f32 *, 0xAC) - temp_f5)) + temp_f5);
    M2C_FIELD(temp_4, f32 *, 0xC0) = (f32) ((temp_f0_3 * (M2C_FIELD(temp_4, f32 *, 0xB0) - temp_f6)) + temp_f6);
    M2C_FIELD(temp_4, f32 *, 0xC4) = (f32) ((temp_f0_3 * (M2C_FIELD(temp_4, f32 *, 0xB4) - temp_f7)) + temp_f7);
    M2C_FIELD(temp_4, f32 *, 0xC8) = (f32) ((temp_f0_3 * (M2C_FIELD(temp_4, f32 *, 0xB8) - temp_f8)) + temp_f8);
}
