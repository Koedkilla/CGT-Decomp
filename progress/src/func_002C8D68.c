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

extern s32 D_0055E978;

s32 func_002C8D68(void) {
    s32 var_5;

    var_5 = (((s32) D_0055E978 % 127773) * 0x41A7) - (((s32) D_0055E978 / 127773) * 0xB14);
    if (var_5 <= 0) {
        var_5 += 0x7FFFFFFF;
    }
    D_0055E978 = var_5;
    return var_5;
}
