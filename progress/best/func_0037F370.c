/* machine draft (m2c), tried by autopilot */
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

s32 func_0037F370(s32 arg0, u32 arg1) {
    s32 *var_4;
    s32 var_3;
    u32 var_6;

    var_4 = arg0 + 0x310;
    var_6 = 0;
    var_3 = 0;
loop_1:
    if (*var_4 <= 0) {
        var_3 += 1;
        goto block_8;
    }
    var_6 += 1;
    if (arg1 >= var_6) {
        var_3 += 1;
block_8:
        var_4 += 0x70;
        if (var_3 >= 8) {
            return -1;
        }
        goto loop_1;
    }
    return var_3;
}
