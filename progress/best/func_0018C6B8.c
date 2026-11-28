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

s32 func_0053E2C8();                                /* extern */
s32 func_0053E320();                                /* extern */
extern s32 D_00552AF0;

s32 func_0018C6B8(s32 arg0) {
    s32 var_3;

    if (arg0 != 0xBC5DF6CE) {
        var_3 = 0;
        if (arg0 != 0xEA2283CB) {

        } else {
            var_3 = func_0053E320();
            D_00552AF0 = var_3;
        }
    } else {
        var_3 = func_0053E2C8();
    }
    return var_3;
}
