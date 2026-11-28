/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_004F8450(u32);                         /* extern */
s32 func_004F8490(s32);                             /* extern */

s32 func_0042AE88(u32 arg0) {
    s32 var_2;
    u32 temp_4;
    u32 temp_lo;
    u32 var_16;

    var_16 = arg0;
    var_2 = var_16 < 0x3E8U;
    if (var_2 == 0) {
        temp_lo = var_16 / 1000U;
        temp_4 = temp_lo;
        var_16 -= temp_lo;
        func_004F8450(temp_4);
        var_2 = 0x3E8;
    }
    if (var_16 != 0) {
        var_2 = func_004F8490(var_16 * 0x3E8);
    }
    return var_2;
}
