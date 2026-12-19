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

extern void *D_00563F88;

void func_0028C978(void *arg0, s32 arg1) {
    f32 var_f2;

    if (arg1 >= 0) {
        var_f2 = (f32) arg1;
    } else {
        var_f2 = 2.0f * (f32) ((arg1 & 1) | ((u32) arg1 >> 1));
    }
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (((f32) ((M2C_FIELD(D_00563F88, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) * (var_f2 * 0.01f)) - (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 0x30) * 0.5f));
}
