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

s32 func_0021B648(s32, s32);                        /* extern */
s32 func_0053F518(s32, void *);                     /* extern */

s32 func_001FAE80(void *arg0) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 var_3;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x970);
    if ((temp_16 == 0) || (var_3 = 1, (func_0021B648(temp_16, func_0053F518(temp_16, arg0)) != 1))) {
        var_3 = 0;
    }
    if (var_3 != 1) {
        return 0;
    }
    temp_17 = M2C_FIELD(arg0, s32 *, 0x970);
    temp_2 = func_0053F518(temp_17, arg0);
    func_0021B648(temp_17, temp_2);
    return temp_2 == 1;
}
