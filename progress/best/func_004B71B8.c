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

void func_004B71B8(void *arg0, f32 *arg1, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 == 0.0f) {
        var_f12 = 0.1f;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) *arg1;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) ((*arg1 - M2C_FIELD(arg0, f32 *, 0x3C)) / var_f12);
}
