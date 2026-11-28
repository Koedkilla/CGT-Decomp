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

s32 func_00242B70(void *);                          /* extern */
s32 func_0026CF28(s32, s32, s32, void *, M2C_UNK);  /* extern */
s32 func_0026CFF0(s32, s32, s32, void *, M2C_UNK);  /* extern */
s32 func_0026D110(s32, s32, s32, void *, M2C_UNK);  /* extern */
s32 func_0026D250(s32, s32, s32, void *, M2C_UNK);  /* extern */
s32 func_0026D3D0(s32, s32, s32, void *, M2C_UNK);  /* extern */

s32 func_0026CDE8(s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 temp_4;
    s32 var_2;

    if ((*M2C_FIELD(arg4, s32 **, 0x20) ^ 8) == 0) {
        var_2 = func_0026CF28(arg1, arg2, arg3, arg4, 0);
    } else if (func_00242B70(arg4) != 0) {
        var_2 = func_0026CFF0(arg1, arg2, arg3, arg4, 0);
    } else {
        temp_4 = *M2C_FIELD(arg4, s32 **, 0x20);
        if ((temp_4 ^ 0xE) == 0) {
            var_2 = func_0026D110(arg1, arg2, arg3, arg4, 0);
        } else if (temp_4 == 5) {
            var_2 = func_0026D250(arg1, arg2, arg3, arg4, 0);
        } else {
            var_2 = func_0026D3D0(arg1, arg2, arg3, arg4, 0);
        }
    }
    if ((arg1 != 0) && (var_2 == 0) && ((*M2C_FIELD(arg4, s32 **, 0x20) ^ 8) != 0)) {
        func_00242B70(arg4);
    }
    return var_2;
}
