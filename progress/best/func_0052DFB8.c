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

void func_0052DFB8(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, s32 arg4, s32 arg5, f32 *arg6, s32 arg7) {
    f32 *temp_25;
    f32 *temp_5;
    f32 *var_10;
    f32 *var_2;
    f32 *var_2_2;
    f32 *var_2_3;
    f32 *var_2_4;
    f32 *var_3;
    f32 *var_3_2;
    f32 *var_5;
    f32 *var_5_2;
    f32 *var_6;
    f32 *var_7;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_11;
    s32 temp_12;
    s32 temp_24;
    s32 temp_2;
    s32 temp_4;
    s32 var_12;
    s32 var_12_2;
    s32 var_12_3;
    s32 var_12_4;
    s32 var_12_5;
    s32 var_15;
    void *temp_11_2;
    void *var_3_3;
    void *var_9;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    temp_12 = arg5 * 4;
    temp_11 = arg7 + ((4 - arg7) & 3) + temp_12;
    temp_24 = arg5 >> 1;
    temp_25 = temp_11 + ((4 - temp_11) & 3);
    temp_11_2 = temp_11 - temp_12;
    if (arg5 > 0) {
        var_12 = arg5;
        var_2 = (temp_12 + temp_11_2) - 4;
        do {
            temp_f0 = *var_5;
            var_5 += 4;
            var_12 -= 1;
            *var_2 = temp_f0;
            var_2 -= 4;
        } while (var_12 != 0);
    }
    temp_4 = arg5 - 1;
    var_12_2 = temp_4;
    if (temp_4 > 0) {
        var_3 = temp_25;
        var_2_2 = ((arg5 * 4) + arg6) - 8;
        do {
            temp_f0_2 = *var_2_2;
            var_2_2 -= 4;
            var_12_2 -= 1;
            *var_3 = temp_f0_2;
            var_3 += 4;
        } while (var_12_2 != 0);
    }
    if (arg4 > 0) {
        var_3_2 = arg0;
        var_12_3 = arg4;
        var_2_3 = ((arg5 * 4) + temp_25) - 4;
        do {
            temp_f0_3 = *var_3_2;
            var_3_2 += 4;
            var_12_3 -= 1;
            *var_2_3 = temp_f0_3;
            var_2_3 += 4;
        } while (var_12_3 != 0);
        var_12_4 = 0;
        if (arg4 > 0) {
            do {
                *var_6 = 0.0f;
                var_15 = 0;
                *var_7 = 0.0f;
                if (temp_24 > 0) {
                    temp_2 = var_12_4 * 4;
                    var_9 = temp_2 + temp_25;
                    var_5_2 = temp_2 + ((temp_25 + temp_12) - 4);
                    var_3_3 = temp_11_2;
                    do {
                        var_15 += 2;
                        *var_6 += M2C_FIELD(var_3_3, f32 *, 0) * (M2C_FIELD(var_9, f32 *, 0) + *var_5_2);
                        temp_5 = var_5_2 - 4;
                        *var_7 -= M2C_FIELD(var_3_3, f32 *, 0) * (M2C_FIELD(var_9, f32 *, 0) - *var_5_2);
                        *var_6 += M2C_FIELD(var_3_3, f32 *, 4) * (M2C_FIELD(var_9, f32 *, 4) + *temp_5);
                        temp_f2 = M2C_FIELD(var_9, f32 *, 4);
                        var_9 = var_9 + 4 + 4;
                        var_5_2 = temp_5 - 4;
                        temp_f1 = M2C_FIELD(var_3_3, f32 *, 4);
                        var_3_3 = var_3_3 + 4 + 4;
                        *var_7 += temp_f1 * (temp_f2 - *temp_5);
                    } while (var_15 < temp_24);
                }
                var_12_4 += 2;
                var_7 += 4;
                var_6 += 4;
            } while (var_12_4 < arg4);
        }
    }
    if (temp_4 > 0) {
        var_10 = arg6;
        var_12_5 = temp_4;
        var_2_4 = ((arg4 * 4) + arg0) - 4;
        do {
            temp_f0_4 = *var_2_4;
            var_2_4 -= 4;
            var_12_5 -= 1;
            *var_10 = temp_f0_4;
            var_10 += 4;
        } while (var_12_5 != 0);
    }
}
