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

extern s32 D_0055C9F0;
extern s32 D_0055C9F4;
extern s32 D_0055C9F8;
extern s32 D_0055C9FC;

s32 func_00299878(void) {
    s32 var_2;

    var_2 = 1;
    if ((D_0055C9F0 == 0) && (D_0055C9F4 == 0) && (D_0055C9F8 == 0)) {
        var_2 = D_0055C9FC != 0;
    }
    return var_2;
}
