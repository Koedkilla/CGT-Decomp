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

void func_00425818(void *arg0) {
    void *var_3;

    var_3 = M2C_FIELD(arg0, void **, 4);
    if (var_3 != NULL) {
        do {
            M2C_FIELD(var_3, s32 *, 0xB0) = (s32) (M2C_FIELD(var_3, s32 *, 0xB0) + 1);
            var_3 = M2C_FIELD(var_3, void **, 0xA8);
        } while (var_3 != NULL);
    }
}
