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

f32 func_0019ACA8(f32, s32, M2C_UNK, f32, f32);     /* extern */

f32 func_0019AB48(s32 arg0, f32 fparg0) {
    f32 temp_f1;
    f32 var_5;
    f32 var_6;
    f32 var_f0;
    f32 var_f20;
    s32 temp_3;
    s32 var_3;

    var_5 = fparg0;
    var_6 = var_5;
    var_3 = (s32) (M2C_BITWISE(s32, var_6) & 0x7F800000) >> 0x17;
    if (var_3 == 0) {
        if (!(M2C_BITWISE(s32, var_6) & 0x7FFFFFFF)) {
            return var_5;
        }
        temp_f1 = var_5 * 3.3554432e7f;
        var_5 = temp_f1;
        var_6 = var_5;
        var_3 = ((s32) (M2C_BITWISE(s32, var_5) & 0x7F800000) >> 0x17) - 0x19;
        if (arg0 < 0xFFFF3CB0) {
            var_f0 = temp_f1 * 1e-30f;
            goto block_17;
        }
        goto block_6;
    }
block_6:
    temp_3 = var_3 + arg0;
    if (var_3 == 0xFF) {
        var_f0 = 2.0f * var_5;
        goto block_17;
    }
    if (temp_3 < 0xFF) {
        if (temp_3 > 0) {
            return M2C_BITWISE(f32, ((M2C_BITWISE(s32, var_6) & 0x807FFFFF) | (temp_3 << 0x17)));
        }
        if (temp_3 < -0x18) {
            var_f20 = 1e-30f;
            if (arg0 > 0xC350) {
                goto block_14;
            }
            goto block_15;
        }
        var_f0 = M2C_BITWISE(f32, ((M2C_BITWISE(s32, var_6) & 0x807FFFFF) | ((temp_3 + 0x19) << 0x17))) * 2.9802322e-8f;
        goto block_17;
    }
block_14:
    var_f20 = 1e30f;
block_15:
    var_f0 = func_0019ACA8(var_5, M2C_BITWISE(s32, var_6), 0x7F800000, var_f20, var_5) * var_f20;
block_17:
    return var_f0;
}
