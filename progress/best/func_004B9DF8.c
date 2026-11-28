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

s32 func_004B9DF8(void *arg0, s32 *arg1) {
    s32 temp_5;
    s32 var_2;
    s32 var_6;
    u32 var_3;

    temp_5 = *arg1;
    if (temp_5 != 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x4984);
        var_6 = 0;
        var_3 = 0;
loop_7:
        var_3 += 1;
        if (var_2 == temp_5) {
            var_6 = 1;
        } else if (var_3 < 0x20U) {
            var_2 = M2C_FIELD((arg0 + (var_3 * 4)), s32 *, 0x4984);
            goto loop_7;
        }
        return var_6;
    }
    return 0;
}
