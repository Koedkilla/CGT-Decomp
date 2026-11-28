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

s32 func_00240B08(void *, void *);                  /* extern */
s32 func_002430F8(void *);                          /* extern */
s32 func_0026C248(s32);                             /* extern */

s32 func_00117110(void *arg0, s32 *arg1) {
    s32 var_2;
    s32 var_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    var_2_2 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x480);
    if (temp_3 != NULL) {
        var_2_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
    }
    if (((var_2_2 == 0) || (var_2 = 0, (func_0026C248(M2C_FIELD(temp_3, s32 *, 0x424)) == 0))) && ((temp_3_2 = M2C_FIELD(arg0, void **, 0x4C), temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), (temp_2 == NULL)) || ((var_2 = 0, (*M2C_FIELD(temp_2, s32 **, 0x20) == 5)) && ((func_00240B08(temp_2, arg0) == 0) || (*arg1 = func_002430F8(temp_2), var_2 = 1, ((M2C_FIELD(arg0, s32 *, 0x978) & 0x7FDFFFFD) != 0)))))) {
        var_2 = 0;
    }
    return var_2;
}
