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

M2C_UNK func_002DC9A0(void *);                      /* extern */

void func_002DD998(void *arg0) {
    void *temp_16;
    void *temp_16_2;
    void *var_2;
    void *var_2_2;
    void *var_4;
    void *var_4_2;

    var_2 = M2C_FIELD(arg0, void **, 0x1974);
    if (var_2 != NULL) {
        var_4 = var_2;
        do {
            temp_16 = M2C_FIELD(var_2, void **, 0x84);
            func_002DC9A0(var_4);
            var_2 = temp_16;
            var_4 = var_2;
        } while (var_2 != NULL);
    }
    var_2_2 = M2C_FIELD(arg0, void **, 0x1994);
    if (var_2_2 != NULL) {
        var_4_2 = var_2_2;
        do {
            temp_16_2 = M2C_FIELD(var_2_2, void **, 0x84);
            func_002DC9A0(var_4_2);
            var_2_2 = temp_16_2;
            var_4_2 = var_2_2;
        } while (var_2_2 != NULL);
    }
}
