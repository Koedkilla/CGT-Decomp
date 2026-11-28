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

s32 func_0016AFC8(void *, s32);                     /* extern */
extern M2C_UNK func_003313A0;

void *func_0016CE98(void *arg0) {
    void *temp_4;
    void *var_2;

    var_2 = M2C_FIELD(arg0, void **, 0x54);
    if (var_2 == NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x50);
        if (temp_4 != NULL) {
            var_2 = func_0016CE98(temp_4);
            M2C_FIELD(arg0, void **, 0x54) = var_2;
        } else {
            var_2 = (func_0016AFC8(arg0, M2C_FIELD(&func_003313A0, s32 *, 0x3CC)) == 0) ? NULL : arg0;
        }
    }
    return var_2;
}
