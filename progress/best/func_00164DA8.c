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

s32 func_00164DA8(s32 arg0, s32 arg1) {
    s32 *var_3;
    s32 *var_4;
    u32 var_6;

    var_4 = arg0 + 0x8C4;
    if (arg1 == 0) {
        return 0;
    }
    var_6 = 0;
    var_3 = var_4;
loop_4:
    var_6 += 1;
    if (*var_3 != arg1) {
        var_3 += 4;
        var_4 += 4;
        if (var_6 >= 4U) {
            return 0;
        }
        goto loop_4;
    }
    *var_4 = 0;
    return 1;
}
