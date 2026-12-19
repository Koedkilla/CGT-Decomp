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

f32 func_003A83D8(s32);                             /* extern */
extern M2C_UNK D_00652660;

f32 func_00397CF0(u32 arg0) {
    s32 var_4;

    if (arg0 >= (u32) M2C_FIELD(&D_00652660, u32 *, 0x458)) {
        var_4 = 0;
    } else {
        var_4 = M2C_FIELD((&D_00652660 + (arg0 * 4)), s32 *, 0x48);
    }
    if (var_4 != 0) {
        return func_003A83D8(var_4) * 2.236413f;
    }
    return 0.0f;
}
