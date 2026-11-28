/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0029F868(void *);                      /* extern */

void func_002A5D80(void *arg0) {
    void *var_16;
    void *var_4;

    var_16 = M2C_FIELD(arg0, void **, 0);
    var_4 = var_16;
    if (var_16 != NULL) {
        do {
            var_16 = M2C_FIELD(var_16, void **, 4);
            func_0029F868(var_4);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
