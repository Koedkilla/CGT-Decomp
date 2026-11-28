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

s32 func_001BF1F0(void *, void *, s32);             /* extern */

s32 func_00243358(void *arg0) {
    s32 temp_3;
    s32 var_2;
    s32 var_6;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    var_6 = 0;
    if ((M2C_FIELD(temp_5, s32 *, 0) == 5) && ((temp_3 = M2C_FIELD(temp_5, s32 *, 0xEC), (temp_3 == 7)) || (temp_3 == 0x1D))) {
        var_6 = 1;
    }
    if ((var_6 == 0) || (var_2 = 1, (func_001BF1F0(M2C_FIELD(arg0, void **, 0x20), temp_5, var_6) != 0))) {
        var_2 = 0;
    }
    return var_2;
}
