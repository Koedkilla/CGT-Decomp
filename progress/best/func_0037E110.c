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

s32 func_0037F370(void *, s32);                     /* extern */
s32 func_00385D38(void *, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK D_005627D0;

M2C_UNK *func_0037E110(void *arg0, s32 arg1) {
    M2C_UNK *var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x214);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x224)(arg0 + M2C_FIELD(temp_3, s16 *, 0x220)) == 1) {
        return &D_005627D0;
    }
    var_2 = arg0 + 0x298;
    if (func_00385D38(arg0, 0, 0) == 0) {
        var_2 = (func_0037F370(arg0, arg1) * 0x70) + arg0 + 0x310;
    }
    return var_2;
}
