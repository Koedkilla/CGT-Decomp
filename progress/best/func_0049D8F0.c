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

s32 func_004C76FC(M2C_UNK *);                       /* extern */
extern s32 D_0056D384;
extern M2C_UNK D_007E19D0;

s32 func_0049D8F0(void) {
    s32 var_2;

    var_2 = 0;
    if (func_004C76FC(&D_007E19D0) == 0) {
        var_2 = 1;
        D_0056D384 = 0;
    }
    return var_2;
}
