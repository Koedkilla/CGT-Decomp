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

extern s32 D_00556574;

s32 func_0024C410(void) {
    s32 var_4;

    var_4 = 0x607ABCAB;
    if ((D_00556574 != 1) && (D_00556574 > 0)) {
        var_4 = (D_00556574 <= 3) ? 0x8E062B8B : 0x607ABCAB;
    }
    return var_4;
}
