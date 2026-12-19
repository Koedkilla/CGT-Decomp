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

M2C_UNK func_00247F38(s32);                         /* extern */
M2C_UNK func_00247F78(s32, s32);                    /* extern */
extern s32 D_006262C8;
extern void *D_006319C0;

s32 func_00247E18(s32 arg0, s32 arg1) {
    s32 var_2;

    if (arg1 != 4) {
        var_2 = 0;
        if (arg1 == 0x1D) {
            func_00247F38(arg0);
            goto block_6;
        }
    } else if ((D_006262C8 == 0) || (var_2 = 1, ((M2C_FIELD(D_006319C0, s8 *, 0x7C) < 2) == 0))) {
        func_00247F78(arg0, arg0);
block_6:
        var_2 = 1;
    }
    return var_2;
}
