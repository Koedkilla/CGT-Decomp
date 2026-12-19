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

extern s32 D_00569970;
extern f32 D_00569974;
extern f32 D_00569978;
extern f32 D_0056997C;

void func_00468FF0(void *arg0, f32 *arg1) {
    f32 *temp_2_2;
    f32 *temp_2_3;
    f32 *temp_2_5;
    f32 *var_5;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f4;
    f32 var_f5;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_6;
    s32 var_6_2;
    void *temp_2;
    void *temp_2_4;

    var_5 = arg1;
    var_6 = 0;
    if (D_00569970 != 0) {
        var_f5 = 0.0f;
        var_f4 = 0.0f;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) > 0) {
            var_3 = 0;
            do {
                temp_f3 = *var_5;
                temp_f0 = fabsf(temp_f3);
                var_f5 += temp_f0;
                if (D_00569974 < temp_f0) {
                    temp_2 = arg0 + var_3;
                    if (D_00569978 < temp_f0) {
                        M2C_FIELD(temp_2, f32 *, 0x14) = temp_f3;
                        var_f4 += fabsf(*var_5);
                    } else {
                        temp_f1 = (temp_f0 - D_00569974) / (D_00569978 - D_00569974);
                        M2C_FIELD(temp_2, f32 *, 0x14) = (f32) (temp_f3 * temp_f1);
                        var_f4 += fabsf(*var_5) * temp_f1;
                    }
                } else {
                    M2C_FIELD((arg0 + var_3), s32 *, 0x14) = 0;
                }
                temp_2_2 = arg0 + 0x14 + var_3;
                if (*temp_2_2 > 1.0f) {
                    *temp_2_2 = 1.0f;
                }
                var_6 += 1;
                var_5 += 4;
                var_3 += 4;
            } while (var_6 < M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4));
        }
        var_6_2 = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) > 0) {
            var_3_2 = 0 * 4;
            do {
                temp_2_3 = arg0 + 0x14 + var_3_2;
                var_6_2 += 1;
                *temp_2_3 *= var_f5 / var_f4;
                var_3_2 = var_6_2 * 4;
            } while (var_6_2 < M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4));
        }
    } else {
        var_3_3 = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) > 0) {
            do {
                temp_f2 = *var_5;
                temp_2_4 = arg0 + var_3_3;
                if (D_0056997C < fabsf(temp_f2)) {
                    M2C_FIELD(temp_2_4, f32 *, 0x14) = temp_f2;
                } else {
                    M2C_FIELD(temp_2_4, f32 *, 0x14) = 0.0f;
                }
                temp_2_5 = arg0 + 0x14 + var_3_3;
                if (*temp_2_5 > 1.0f) {
                    *temp_2_5 = 1.0f;
                }
                var_6 += 1;
                var_5 += 4;
                var_3_3 += 4;
            } while (var_6 < M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4));
        }
    }
}
