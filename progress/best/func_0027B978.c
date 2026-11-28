/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0027BA98(void *, s32, void *);         /* extern */
extern s32 D_00629060;

void func_0027B978(void *arg0) {
    s32 var_5;
    s32 var_f0;
    s32 var_f1;

    var_f0 = D_00629060;
    var_5 = 1;
    if ((var_f0 & 0x7F800000) == 0x7F800000) {
        var_5 = (var_f0 & 0x7FFFFF) ? 0 : 1;
    }
    if (var_5 == 0) {
        var_f0 = 0x3F800000;
    }
    var_f1 = 0x3F800000;
    if ((M2C_BITWISE(f32, var_f0) > 1.0f) || (var_f1 = 0, (M2C_BITWISE(f32, var_f0) < 0.0f))) {
        var_f0 = var_f1;
    }
    *M2C_FIELD(arg0, s32 **, 0x7C) = var_f0;
    M2C_FIELD(arg0, s32 *, 0x98) = var_f0;
    func_0027BA98(arg0, var_5, arg0);
}
