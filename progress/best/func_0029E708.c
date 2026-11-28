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

M2C_UNK func_0029E008(M2C_UNK *);                   /* extern */
s32 func_0029E148(u32);                             /* extern */
s32 func_0029E350(u32);                             /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, u32);           /* extern */
extern M2C_UNK D_005FBDD8;
extern u32 D_00634ABC;
extern s32 D_00634AFC;
extern s32 D_00634B00;
extern s32 D_00634B10;

s32 func_0029E708(u32 arg0) {
    s32 var_17;
    s32 var_2;
    s32 var_3;

    if (D_00634B00 != 0) {
loop_1:
        goto loop_1;
    }
    var_17 = 0;
    if ((u32) (arg0 + D_00634ABC) >= arg0) {
        if ((u32) ((u32) D_00634ABC >> 1) >= arg0) {
            var_2 = func_0029E350(arg0);
        } else {
            var_2 = func_0029E148(arg0);
        }
        var_17 = var_2;
    }
    if (D_00634AFC != 0) {
        var_3 = D_00634B10;
        if (var_17 == 0) {
            func_0029E008(&D_005FBDD8);
            goto block_10;
        }
    } else {
block_10:
        var_3 = D_00634B10;
    }
    if ((var_3 != 0) && (var_17 != 0)) {
        func_004C7374(var_17, 0, arg0);
    }
    return var_17;
}
