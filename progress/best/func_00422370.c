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

s32 func_00421D20(void *);                          /* extern */

s32 func_00422370(void *arg0) {
    s32 var_2;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 8);
    var_2 = 0;
    if (var_16 != NULL) {
loop_1:
        var_2 = 1;
        if (func_00421D20(var_16) == 0) {
            var_16 = M2C_FIELD(var_16, void **, 0xC);
            var_2 = 0;
            if (var_16 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_2;
}
