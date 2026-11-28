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

extern s32 D_00551F78;
extern s32 D_00551F7C;
extern s32 D_00551F80;
extern s32 D_00551F84;

s32 func_00152A20(u32 arg0) {
    s32 var_5;

    var_5 = 0;
    switch (arg0) {
    case 0:
        var_5 = D_00551F78;
        break;
    case 1:
    case 2:
    case 3:
        var_5 = D_00551F7C;
        break;
    case 4:
        var_5 = D_00551F80;
        break;
    case 5:
        var_5 = D_00551F84;
        break;
    case 6:
        var_5 = D_00551F78 + D_00551F7C + D_00551F80 + D_00551F84;
        break;
    }
    return var_5;
}
