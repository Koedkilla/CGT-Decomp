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

extern void *D_0055F930;

s32 func_0019DE50(s32 arg0) {
    s32 var_6;

    var_6 = 1;
    if (!(M2C_FIELD((((arg0 & 0xFF) << 6) + M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x2C), s32 *, 0xB8)), f32 *, 0x20) > 0.0f)) {
        var_6 = 0;
    }
    return var_6;
}
