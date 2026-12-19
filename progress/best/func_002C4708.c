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

s32 func_002C8D68();                                /* extern */
extern s32 D_0055E2D8;
extern s32 D_0055E2DC;

s32 func_002C4708(s32 arg2) {
    s32 temp_4;
    s32 temp_6;
    s32 var_2;
    s32 var_6;

    temp_6 = func_002C8D68();
    if (arg2 != 0) {
        var_6 = (temp_6 & 0xFFFFFF) + 0x01000000 + arg2;
    } else {
        temp_4 = D_0055E2DC;
        D_0055E2DC = temp_4 + 0x01000000;
        var_6 = (temp_6 & 0xFFFFFF) + temp_4;
    }
    if (D_0055E2D8 != 0) {
        var_2 = var_6;
        if (var_6 < 0) {
            var_6 &= 0x7FFFFFFF;
            goto block_6;
        }
    } else {
block_6:
        var_2 = var_6;
    }
    return var_2;
}
