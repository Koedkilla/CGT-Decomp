/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

f32 func_001FABC8();                                /* extern */
extern s8 D_0055F920;

f32 func_001FAB70(void *arg0) {
    f32 var_f1;

    var_f1 = 1.0f - func_001FABC8();
    if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
        var_f1 *= 3.0f;
    }
    return var_f1;
}
