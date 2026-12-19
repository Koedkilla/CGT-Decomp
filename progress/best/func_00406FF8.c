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

s32 func_003EAC88(void *, void *, M2C_UNK);         /* extern */
extern void *D_0055F930;

f32 func_00406FF8(void *arg0) {
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f1;

    temp_f20 = 640.0f / (f32) M2C_FIELD(arg0, s32 *, 8);
    temp_f21 = (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) / (f32) M2C_FIELD(arg0, s32 *, 0xC);
    if (func_003EAC88(D_0055F930, D_0055F930, 0x200) != 1) {
        var_f1 = 4.0f;
        var_f0 = 3.0f;
    } else {
        var_f1 = 16.0f;
        var_f0 = 9.0f;
    }
    return (var_f1 / temp_f20) / (var_f0 / temp_f21);
}
