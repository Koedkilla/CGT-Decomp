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

s32 func_004F7130(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK *D_0080AFB0;

s32 func_004F7B20(s32 *arg0, s32 arg2) {
    M2C_UNK *var_5;
    s32 temp_2;
    s32 var_6;
    void *var_2;

    var_6 = arg2;
    var_5 = D_0080AFB0;
    if (var_5 != NULL) {
        var_6 = *arg0;
        var_2 = M2C_FIELD(var_5, void **, 0x24);
loop_2:
        if (M2C_FIELD(var_2, s32 *, 4) != var_6) {
            var_5 = *var_5;
            if (var_5 != NULL) {
                var_2 = M2C_FIELD(var_5, void **, 0x24);
                goto loop_2;
            }
            goto block_9;
        }
        return -0x18;
    }
block_9:
    temp_2 = func_004F7130(var_5, var_6);
    return (temp_2 > -1) ? 0 : temp_2;
}
