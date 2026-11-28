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

s32 func_0032A4E0(void *arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_5;
    s32 var_5_2;

    temp_3 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_3 & 1) {
        var_5 = M2C_FIELD(arg1, s32 *, 0x14);
    } else {
        temp_2 = M2C_FIELD(arg1, s32 *, 0x14);
        if (temp_3 & 2) {
            var_5_2 = temp_2 - 2;
        } else {
            var_5_2 = temp_2 - 1;
        }
        temp_5 = (temp_3 & 0x40) ? (var_5_2 - 1) : var_5_2;
        var_5 = (temp_5 <= -1) ? 0 : temp_5;
    }
    return var_5;
}
