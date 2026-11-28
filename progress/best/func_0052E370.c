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

s64 func_0028D308(s64, s64);                        /* extern */
s64 func_0028D360(M2C_UNK, s64);                    /* extern */
s64 func_0028D3C8(s64, s64);                        /* extern */
s64 func_0028D670(s64, s64);                        /* extern */
s32 func_0028D8F0(s64, s64);                        /* extern */
s64 func_0028D940(s32);                             /* extern */
f32 func_0028DB60(s64);                             /* extern */
s64 func_0028DE50(f32);                             /* extern */
s64 func_00291F68(s64);                             /* extern */
extern s64 D_00621BE0;
extern s64 D_00621BE8;
extern s64 D_00621BF0;
extern s64 D_00621BF8;

void func_0052E370(f32 *arg0, f32 *arg1, s32 arg4, s32 arg5, void *arg6, void *arg7, f32 fparg0) {
    f32 *var_17;
    f32 *var_2;
    f32 *var_2_3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f6;
    f32 temp_f9;
    f32 var_f20;
    f32 var_f22;
    f32 var_f28;
    f32 var_f29;
    f32 var_f8;
    s32 temp_3_2;
    s32 var_16;
    s32 var_16_3;
    s32 var_16_4;
    s32 var_16_5;
    s32 var_2_2;
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_19;
    s64 temp_22;
    s64 temp_2;
    s64 var_16_2;
    void *temp_2_2;
    void *temp_3;

    var_f28 = 0.0f;
    var_f29 = 0.0f;
    var_f22 = fparg0;
    if (arg4 > 0) {
        var_2 = arg0;
        var_16 = arg4;
        do {
            temp_f0 = *var_2;
            var_2 += 4;
            var_16 -= 1;
            var_f29 += temp_f0 * temp_f0;
        } while (var_16 != 0);
    }
    var_16_2 = func_0028DE50(M2C_FIELD(arg6, f32 *, 0) + M2C_FIELD(arg6, f32 *, 4) + M2C_FIELD(arg6, f32 *, 8) + M2C_FIELD(arg7, f32 *, 4) + M2C_FIELD(arg7, f32 *, 8) + M2C_FIELD(arg7, f32 *, 0xC));
    if (func_0028D8F0(var_16_2, 0) < 0) {
        var_16_2 = func_0028D360(0, var_16_2);
    }
    temp_22 = D_00621BE0;
    temp_f0_2 = func_0028DB60(func_0028D3C8(var_16_2, 0xFF80 << 0x2E));
    temp_2 = func_0028DE50(temp_f0_2);
    if (func_0028D8F0(temp_2, temp_22) > 0) {
        temp_16 = func_0028DE50(var_f22);
        var_f22 = func_0028DB60(func_0028D3C8(temp_16, func_0028D670(temp_22, temp_2)));
    }
    if (func_0028D8F0(temp_2, 0xFF80 << 0x2E) < 0) {
        var_f22 *= 2.0f * temp_f0_2;
    }
    var_16_3 = 0;
    var_f8 = 0.0f;
    temp_f9 = func_0028DB60(func_0028D670(0xFFC0 << 0x2E, func_0028D940(arg4)));
    if (arg4 > 0) {
        var_2_2 = 0 - arg5;
loop_12:
        var_f8 += temp_f9;
        temp_2_2 = (var_2_2 * 4) + arg0;
        temp_3 = ((var_16_3 - M2C_FIELD(arg7, s32 *, 0)) * 4) + arg0;
        temp_3_2 = var_16_3 * 4;
        temp_f6 = M2C_FIELD(arg7, f32 *, 0xC) * M2C_FIELD(temp_3, f32 *, -4);
        temp_f3 = *(temp_3_2 + arg0);
        temp_f2 = (M2C_FIELD(arg7, f32 *, 4) * M2C_FIELD(temp_3, f32 *, 4)) + (M2C_FIELD(arg7, f32 *, 8) * M2C_FIELD(temp_3, f32 *, 0));
        var_16_3 += 1;
        *(temp_3_2 + arg1) = temp_f3 + (var_f22 * var_f8 * ((M2C_FIELD(arg6, f32 *, 0) * M2C_FIELD(temp_2_2, f32 *, 4)) + (M2C_FIELD(arg6, f32 *, 4) * M2C_FIELD(temp_2_2, f32 *, 0)) + (M2C_FIELD(arg6, f32 *, 8) * M2C_FIELD(temp_2_2, f32 *, -4)))) + (var_f22 * (1.0f - var_f8) * (temp_f2 + temp_f6));
        if (var_16_3 < arg4) {
            var_2_2 = var_16_3 - arg5;
            goto loop_12;
        }
    }
    M2C_FIELD(arg7, f32 *, 4) = M2C_FIELD(arg6, f32 *, 0);
    M2C_FIELD(arg7, f32 *, 8) = (f32) M2C_FIELD(arg6, f32 *, 4);
    M2C_FIELD(arg7, s32 *, 0) = arg5;
    M2C_FIELD(arg7, f32 *, 0xC) = (f32) M2C_FIELD(arg6, f32 *, 8);
    if (arg4 > 0) {
        var_2_3 = arg1;
        var_16_4 = arg4;
        do {
            temp_f0_3 = *var_2_3;
            var_2_3 += 4;
            var_16_4 -= 1;
            var_f28 += temp_f0_3 * temp_f0_3;
        } while (var_16_4 != 0);
    }
    temp_16_2 = func_00291F68(func_0028DE50(var_f29));
    var_f20 = func_0028DB60(func_0028D670(temp_16_2, func_00291F68(func_0028D308(func_0028DE50(var_f28), D_00621BE8))));
    if (func_0028D8F0(func_0028DE50(var_f20), 0xFF80 << 0x2E) < 0) {
        var_f20 = 0.5f;
    }
    if (var_f20 > 1.0f) {
        var_f20 = 1.0f;
    }
    if (arg4 > 0) {
        var_17 = arg1;
        var_16_5 = arg4;
        temp_19 = func_0028D3C8(func_0028DE50(var_f20), D_00621BF0);
        do {
            var_16_5 -= 1;
            temp_f0_4 = func_0028DB60(func_0028D308(func_0028D3C8(func_0028DE50(M2C_FIELD(arg7, f32 *, 0x10)), D_00621BF8), temp_19));
            M2C_FIELD(arg7, f32 *, 0x10) = temp_f0_4;
            *var_17 *= temp_f0_4;
            var_17 += 4;
        } while (var_16_5 != 0);
    }
}
