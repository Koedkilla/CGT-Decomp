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

s32 func_002E1460(void *, s32);                     /* extern */

s32 func_002E1680(void *arg0, void *arg1) {
    s32 temp_2;
    s32 var_5;
    void *var_16;

    var_5 = arg1 + 8;
    var_16 = M2C_FIELD(arg0, void **, 0x10C);
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg1, s32 *, 4);
    if (var_16 != NULL) {
        do {
            temp_2 = func_002E1460(var_16, var_5);
            var_16 = M2C_FIELD(var_16, void **, 0x114);
            var_5 = temp_2;
        } while (var_16 != NULL);
    }
    return var_5;
}
