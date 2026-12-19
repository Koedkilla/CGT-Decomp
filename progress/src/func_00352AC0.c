/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_00352AF8(s32);                             /* extern */
extern s32 D_005616EC;
extern s32 D_005616F0;

s32 func_00352AC0(s32 *arg0) {
    s32 temp_4;
    s32 var_2;

    D_005616EC = 0;
    D_005616F0 = 0;
    temp_4 = *arg0;
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_00352AF8(temp_4);
    }
    return var_2;
}
