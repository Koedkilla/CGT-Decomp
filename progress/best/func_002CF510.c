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

s32 func_002CF510(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_7;
    s32 var_5;
    void *temp_4;
    void *temp_5;
    void *var_4;

    var_4 = arg0;
    var_5 = arg1;
loop_2:
    temp_7 = M2C_FIELD(var_4, s32 *, 0xC);
    if (var_5 >= temp_7) {
        var_4 = M2C_FIELD(var_4, void **, 0);
        var_5 -= temp_7;
        if (var_4 != NULL) {
            goto loop_2;
        }
        return 0;
    }
    temp_5 = M2C_FIELD(var_4, s32 *, 8) + var_5;
    if ((temp_7 - var_5) >= 2) {
        *arg2 = 0;
        return M2C_FIELD(temp_5, u8 *, 1) | (M2C_FIELD(temp_5, u8 *, 0) << 8);
    }
    temp_4 = M2C_FIELD(var_4, void **, 0);
    if (temp_4 != NULL) {
        *arg2 = 0;
        return (M2C_FIELD(temp_5, u8 *, 0) << 8) | *M2C_FIELD(temp_4, u8 **, 8);
    }
    *arg2 = 1;
    return 0;
}
