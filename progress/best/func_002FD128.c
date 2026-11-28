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

s32 func_0033F2F0(void *, s32);                     /* extern */

s32 func_002FD128(s32 arg2, void *arg3) {
    s32 var_2;
    void *temp_4;
    void *var_16;
    void *var_4;

    temp_4 = M2C_FIELD(arg3, void **, 0x1A0);
    if (temp_4 == NULL) {
        goto block_6;
    }
    var_16 = M2C_FIELD(temp_4, void **, 0x30);
    var_2 = 0;
    if (var_16 != NULL) {
        var_4 = var_16;
loop_4:
        var_2 = 1;
        if (func_0033F2F0(var_4, arg2) != 1) {
            var_16 = M2C_FIELD(var_16, void **, 0x1E0);
            var_4 = var_16;
            if (var_16 == NULL) {
block_6:
                var_2 = 0;
            } else {
                goto loop_4;
            }
        }
    }
    return var_2;
}
