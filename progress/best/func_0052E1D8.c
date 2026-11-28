/* machine draft (m2c), tried by autopilot */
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

void func_0052E1D8(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 *var_10;
    f32 *var_11;
    f32 *var_3;
    f32 *var_3_2;
    f32 *var_4;
    f32 *var_9;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 var_f10;
    f32 var_f11;
    f32 var_f12;
    f32 var_f8;
    f32 var_f9;
    s32 temp_13;
    s32 temp_15;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_12;
    s32 var_12_2;
    s32 var_12_3;
    s32 var_12_4;
    s32 var_13;
    s32 var_14;
    void *var_11_2;
    void *var_4_2;
    void *var_6;

    var_6 = arg2;
    temp_13 = arg3 >> 0x1F;
    var_10 = arg6 + (-arg6 & 3);
    var_12 = 0;
    if (((s32) (arg3 + ((u32) temp_13 >> 0x1F)) >> 1) > 0) {
        var_11 = var_10;
        do {
            temp_3 = (s32) (arg3 + ((u32) temp_13 >> 0x1F)) >> 1;
            temp_2 = temp_3 - var_12;
            var_12 += 1;
            *var_11 = M2C_FIELD(((temp_2 * 4) + arg0), f32 *, -4);
            var_11 += 8;
        } while (var_12 < temp_3);
    }
    temp_15 = arg4 - 1;
    var_12_2 = 0;
    if (temp_15 > 0) {
        var_4 = arg5 + 4;
        var_3 = (arg3 * 4) + var_10;
        do {
            temp_f0 = *var_4;
            var_4 += 8;
            var_12_2 += 2;
            *var_3 = temp_f0;
            var_3 += 8;
        } while (var_12_2 < temp_15);
    }
    var_12_3 = 0;
    if (arg3 > 0) {
        temp_2_2 = arg3 * 4;
        var_14 = temp_2_2;
        var_3_2 = (temp_2_2 + var_10) - 0x10;
        do {
            var_f9 = 0.0f;
            var_13 = 0;
            var_f8 = *var_3_2;
            var_f12 = 0.0f;
            var_f11 = 0.0f;
            var_f10 = 0.0f;
            if (arg4 > 0) {
                var_11_2 = var_14 + var_10;
                var_4_2 = arg1;
                do {
                    temp_f0_2 = M2C_FIELD(var_11_2, f32 *, -8);
                    var_13 += 4;
                    temp_f7 = M2C_FIELD(var_4_2, f32 *, 0);
                    temp_f6 = M2C_FIELD(var_4_2, f32 *, 4);
                    temp_f1 = temp_f7 * var_f8;
                    temp_f2 = temp_f6 * temp_f0_2;
                    temp_f5 = temp_f6 * var_f8;
                    var_f8 = M2C_FIELD(var_11_2, f32 *, 0);
                    temp_f3 = temp_f7 * temp_f0_2;
                    temp_f7_2 = M2C_FIELD(var_4_2, f32 *, 8);
                    temp_f6_2 = M2C_FIELD(var_4_2, f32 *, 0xC);
                    var_4_2 += 0x10;
                    var_11_2 += 0x10;
                    var_f9 = var_f9 + temp_f5 + (temp_f6_2 * temp_f0_2);
                    var_f12 = var_f12 + temp_f1 + (temp_f7_2 * temp_f0_2);
                    var_f10 = var_f10 + temp_f3 + (temp_f7_2 * var_f8);
                    var_f11 = var_f11 + temp_f2 + (temp_f6_2 * var_f8);
                } while (var_13 < arg4);
            }
            var_12_3 += 4;
            M2C_FIELD(var_6, f32 *, 0) = var_f10;
            M2C_FIELD(var_6, f32 *, 4) = var_f11;
            M2C_FIELD(var_6, f32 *, 8) = var_f12;
            var_3_2 -= 0x10;
            M2C_FIELD(var_6, f32 *, 0xC) = var_f9;
            var_6 += 0x10;
            var_14 -= 0x10;
        } while (var_12_3 < arg3);
    }
    var_12_4 = 0;
    if (temp_15 > 0) {
        var_9 = arg5 + 4;
        do {
            temp_f0_3 = *var_10;
            var_10 += 8;
            var_12_4 += 2;
            *var_9 = temp_f0_3;
            var_9 += 8;
        } while (var_12_4 < temp_15);
    }
}
