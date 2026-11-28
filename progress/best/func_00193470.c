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

s32 func_00181698();                                /* extern */
s32 func_00181B88();                                /* extern */
s32 func_00181BA8();                                /* extern */
s32 func_002DC6F0(s32);                             /* extern */
extern f32 D_00552D2C;
extern f32 D_00552D30;
extern f32 D_00552D34;
extern f32 D_00552D38;
extern f32 D_00552D3C;
extern f32 D_00552D40;
extern s32 D_0055FA0C;

s32 func_00193470(void *arg0) {
    f32 var_f20;
    f32 var_f21;
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = func_002DC6F0(D_0055FA0C);
    switch (temp_2) {                               /* irregular */
    case 1:
        var_f20 = D_00552D30;
        break;
    case 2:
        var_f20 = D_00552D34;
        break;
    case 3:
        var_f20 = D_00552D38;
        break;
    default:
        var_f20 = D_00552D2C;
        break;
    }
    temp_2_2 = func_00181698();
    var_f21 = 0.0f;
    if (temp_2_2 == 1) {
        if (func_00181B88() == temp_2_2) {
            var_f21 = D_00552D3C;
        }
        if (func_00181BA8() == 0) {
            var_f21 += D_00552D40;
        }
    }
    return M2C_BITWISE(s32, (var_f20 * var_f21)) - M2C_FIELD(arg0, s32 *, 0x30);
}
