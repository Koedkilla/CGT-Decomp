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

s32 func_002293D8(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 var_2;
    s32 var_3;
    s32 var_5;
    u8 temp_2;

    var_5 = arg1;
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E);
    var_3 = 0;
    if (temp_2 != 0) {
        var_4 = M2C_FIELD(arg0, s32 **, 0x7D8);
loop_2:
        var_2 = *var_4;
        if ((var_2 == 0) || (var_5 = 1, (var_5 == 0))) {
            var_3 += 1;
            var_4 += 4;
            if (var_3 >= (s32) temp_2) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
block_5:
        var_2 = 0;
    }
    return var_2;
}
