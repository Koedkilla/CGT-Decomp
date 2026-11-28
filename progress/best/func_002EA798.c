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

extern void *D_0055F720;
extern void *D_0055F988;

void func_002EA798(void *arg0) {
    f32 temp_f1;
    f32 var_f2;
    s32 temp_2;
    s32 temp_7;
    s32 temp_8;
    void *temp_5;

    if (D_0055F720 == NULL) {
        D_0055F720 = D_0055F988;
    }
    temp_8 = M2C_FIELD(arg0, s32 *, 0);
    temp_7 = temp_8 & 0x80;
    if (temp_7 == 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x1B8);
        temp_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), void **, 0xE4), s32 *, 8) - 1;
        temp_f1 = (f32) ((temp_7 >= temp_2) ? 1 : temp_2);
        var_f2 = M2C_FIELD(temp_5, f32 *, 0x10) + (M2C_FIELD(temp_5, f32 *, 0xC) * M2C_FIELD(D_0055F720, f32 *, 0xB0));
        if (temp_f1 <= var_f2) {
            if (!(temp_8 & 0x10000)) {
                var_f2 -= temp_f1;
            } else {
                M2C_FIELD(temp_5, f32 *, 0xC) = 0.0f;
                var_f2 = temp_f1;
            }
        }
        if (var_f2 < 0.0f) {
            var_f2 += temp_f1;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1B8), f32 *, 0x10) = var_f2;
    }
}
