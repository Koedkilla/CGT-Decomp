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

s32 func_0054D4A8(s32);                             /* extern */

s32 func_0054D4B0(void *arg0, s32 arg1) {
    s32 var_4;
    void **temp_3_2;
    void *temp_3;

    var_4 = arg1;
    if (arg0 == var_4) {
        var_4 = func_0054D4A8(var_4);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    temp_3_2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_3_2 != NULL) {
        *temp_3_2 = M2C_FIELD(arg0, void **, 0);
    }
    return var_4;
}
