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

s32 func_005126B0(void *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_2;
    s32 var_7;
    s32 var_8;
    void *temp_3;

    var_7 = 0;
    var_8 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        var_7 = 1;
        *arg1 = M2C_FIELD(arg0, s32 *, 4);
        if (arg2 != 1) {
            goto loop_4;
        }
    } else {
loop_4:
        var_8 += 1;
        if (var_8 < 8) {
            temp_3 = (var_8 * 0x24) + arg0;
            if ((M2C_FIELD(temp_3, s32 *, 0) == 0) || (M2C_FIELD(temp_3, s32 *, 8) == 0) || (temp_2 = (var_7 * 4) + arg1, var_7 += 1, *temp_2 = M2C_FIELD(temp_3, s32 *, 4), (var_7 != arg2))) {
                goto loop_4;
            }
        }
    }
    return var_7;
}
