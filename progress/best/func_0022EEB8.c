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

s32 func_00116E20(void *, void *);                  /* extern */
void *func_00317658(s32, s32, M2C_UNK);             /* extern */

s32 func_0022EEB8(void *arg0, s32 arg1) {
    s32 var_2;
    void *var_16;
    void *var_4;

    if (arg1 == M2C_FIELD(arg0, u8 *, 0x11)) {
        return 1;
    }
    var_16 = func_00317658(D_0055F9C0, arg1 & 0xFF, 1);
    var_2 = 0;
    if (var_16 != NULL) {
        var_4 = var_16;
loop_4:
        var_2 = 1;
        if (func_00116E20(var_4, arg0) == 0) {
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            var_4 = var_16;
            if (var_16 == NULL) {
                var_2 = 0;
            } else {
                goto loop_4;
            }
        }
    }
    return var_2;
}
