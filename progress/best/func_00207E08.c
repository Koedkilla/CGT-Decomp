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

extern s8 D_0055F920;

f32 func_00207E08(void *arg0) {
    f32 var_f0;
    s8 temp_4;

    if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
        if ((M2C_FIELD(arg0, s32 *, 0x1E4) == 0) || (var_f0 = 1.5f, (M2C_FIELD(arg0, s32 *, 0x720) != 0))) {
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return 1.0f;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_f0;
    }
    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
    switch (temp_4) {                               /* irregular */
    case 1:
        return 1.0f;
    case 0:
        return 1.1f;
    case 3:
        return 0.9f;
    case 2:
        return 0.7f;
    default:
        var_f0 = 1.0f;
        return var_f0;
    }
}
