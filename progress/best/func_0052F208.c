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

s32 func_0028D3C8(s32, s64);                        /* extern */
f32 func_0028DB60(s32);                             /* extern */
s32 func_0028DE50(f32);                             /* extern */

void func_0052F208(void *arg0, f32 *arg1, u32 arg2, s32 arg3) {
    f32 *temp_20;
    f32 *var_18;
    f32 *var_3;
    f32 *var_3_2;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f20;
    f32 var_f21;
    s32 temp_19;
    s32 temp_7;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    void *var_16;
    void *var_4;

    temp_19 = (s32) (arg2 + (arg2 >> 0x1F)) >> 1;
    temp_20 = arg3 + (-arg3 & 3);
    temp_7 = temp_19 * 4;
    var_3 = temp_20;
    var_16 = NULL;
    if ((temp_7 + 1) >= 0) {
        var_2 = temp_7 + 2;
        do {
            var_2 -= 1;
            *var_3 = 0;
            var_3 += 4;
        } while (var_2 != 0);
    }
    var_f20 = 1.0f;
    var_f21 = 1.0f;
    if ((s32) arg2 >= 0) {
        var_18 = arg1;
        var_17 = arg2 + 1;
        do {
            if (temp_19 > 0) {
                var_4 = arg0;
                var_3_2 = temp_20;
                var_2_2 = temp_19;
                do {
                    temp_f1 = M2C_FIELD(var_4, f32 *, 0);
                    var_16 = var_3_2 + 0xC;
                    temp_f0 = M2C_FIELD(var_4, f32 *, 4);
                    var_4 += 8;
                    temp_f2 = M2C_FIELD(var_3_2, f32 *, 0);
                    temp_f3 = M2C_FIELD(var_3_2, f32 *, 8);
                    temp_f5 = M2C_FIELD(var_3_2, f32 *, 0xC);
                    var_2_2 -= 1;
                    temp_f4 = M2C_FIELD(var_3_2, f32 *, 4);
                    M2C_FIELD(var_3_2, f32 *, 4) = temp_f2;
                    M2C_FIELD(var_3_2, f32 *, 0xC) = temp_f3;
                    M2C_FIELD(var_3_2, f32 *, 0) = var_f21;
                    M2C_FIELD(var_3_2, f32 *, 8) = var_f20;
                    var_3_2 += 0x10;
                    var_f21 = (var_f21 - (2.0f * temp_f1 * temp_f2)) + temp_f4;
                    var_f20 = (var_f20 - (2.0f * temp_f0 * temp_f3)) + temp_f5;
                } while (var_2_2 != 0);
            }
            var_17 -= 1;
            *var_18 = func_0028DB60(func_0028D3C8(func_0028DE50(var_f21 + M2C_FIELD(var_16, f32 *, 4) + (var_f20 - M2C_FIELD(var_16, f32 *, 8))), 0xFF80 << 0x2E));
            var_18 += 4;
            M2C_FIELD(var_16, f32 *, 8) = var_f20;
            var_f20 = 0.0f;
            M2C_FIELD(var_16, f32 *, 4) = var_f21;
            var_f21 = 0.0f;
        } while (var_17 != 0);
    }
}
