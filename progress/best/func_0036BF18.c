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

s32 func_00372918(s32);                             /* extern */

s32 func_0036BF18(void *arg0) {
    s32 var_17;
    s32 var_4;
    u32 var_16;

    var_16 = 0;
    var_17 = 0;
    var_4 = 0 & 0xFF;
loop_1:
    var_16 += 1;
    var_17 = ((func_00372918(M2C_FIELD(arg0, s32 *, 0x11C) + (var_4 * 0x8C)) ^ 1) == 0) ? (var_17 + 1) : var_17;
    if (var_16 < 4U) {
        var_4 = var_16 & 0xFF;
        goto loop_1;
    }
    return var_17;
}
