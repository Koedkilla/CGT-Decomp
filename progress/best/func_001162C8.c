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

extern void *D_0055F980;

f32 func_001162C8(void *arg0) {
    f32 temp_f0;
    f32 var_f2;
    u32 temp_3;

    var_f2 = M2C_FIELD(arg0, f32 *, 0x2A4);
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_3 = M2C_FIELD(arg0, u32 *, 0x29C);
        switch (temp_3) {                           /* irregular */
        case 1:
            var_f2 = 0.0f;
            break;
        case 2:
            var_f2 *= 0.75f;
            break;
        default:
            M2C_FIELD(arg0, u32 *, 0x29C) = 2U;
            break;
        }
    }
    temp_f0 = M2C_FIELD(D_0055F980, f32 *, 0x250) * 0.99f;
    if (temp_f0 < var_f2) {
        var_f2 = temp_f0;
    }
    return var_f2;
}
