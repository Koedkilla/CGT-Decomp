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

M2C_UNK func_004C8D88(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK D_005F1B60;

s32 func_0019ACF0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    if (arg0 == 2) {
        if (arg1 == 3) {
            var_2 = 1;
            if (arg2 != 0xDE0) {
                goto block_3;
            }
        } else {
            goto block_4;
        }
    } else {
block_3:
block_4:
        func_004C8D88(&D_005F1B60, 2, 3, 0xDE0, arg0, arg1, arg2);
        var_2 = 0;
    }
    return var_2;
}
