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

s32 func_004C7138(s32, void *, u32);                /* extern */
extern M2C_UNK D_0057E7D0;

s32 func_00505A50(s32 arg0, u32 arg1, u32 arg2) {
    s32 var_2;
    u32 var_6;

    var_6 = arg2;
    if (var_6 < 9U) {
        var_2 = arg1 < 8U;
        if (var_6 == 0) {
            goto block_2;
        }
        goto block_4;
    }
    var_6 = 8;
    var_2 = arg1 < 8U;
block_4:
    if (var_2 != 0) {
        if ((u32) (arg1 + var_6) >= 9U) {
            var_6 = 8 - arg1;
        }
        return func_004C7138(arg0 + arg1, arg1 + &D_0057E7D0, var_6);
    }
block_2:
    return 0;
}
