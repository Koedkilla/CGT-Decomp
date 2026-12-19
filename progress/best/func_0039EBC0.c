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

void func_0039EBC0(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7) {
    f32 var_f0;
    f32 var_f12;
    f32 var_f13;
    f32 var_f14;
    void *temp_4;

    var_f12 = fparg0;
    var_f13 = fparg1;
    var_f14 = fparg2;
    var_f0 = 0.0f;
    temp_4 = arg0 + 0x1E0;
    if ((var_f13 < 0.0f) || (var_f0 = 3.1415927f, (var_f13 > 3.1415927f))) {
        var_f13 = var_f0;
    }
    M2C_FIELD(temp_4, f32 *, 0x5C) = var_f13;
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    M2C_FIELD(temp_4, f32 *, 0x58) = var_f12;
    if (var_f14 < fparg3) {
        var_f14 = fparg3;
    }
    M2C_FIELD(temp_4, f32 *, 0x74) = fparg7;
    M2C_FIELD(temp_4, f32 *, 0x54) = var_f14;
    M2C_FIELD(temp_4, f32 *, 0x50) = fparg3;
    M2C_FIELD(temp_4, f32 *, 0x64) = fparg5;
    M2C_FIELD(temp_4, f32 *, 0x60) = fparg4;
    M2C_FIELD(temp_4, s32 *, 0x78) = arg1;
    M2C_FIELD(temp_4, f32 *, 0x70) = fparg6;
}
