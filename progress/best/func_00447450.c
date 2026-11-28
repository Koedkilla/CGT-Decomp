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

s32 func_00447450(void *arg0, s32 arg1) {
    void *var_3;
    void *var_6;

    var_3 = M2C_FIELD(arg0, void **, 0);
    var_6 = NULL;
    if (var_3 != NULL) {
loop_2:
        if (var_3 != arg1) {
            var_6 = var_3;
            var_3 = M2C_FIELD(var_3, void **, 0x20);
            if (var_3 == NULL) {
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_2;
        }
        if (var_6 != NULL) {
            M2C_FIELD(var_6, void **, 0x20) = (void *) M2C_FIELD(var_3, void **, 0x20);
        }
        if (M2C_FIELD(arg0, void **, 0) == var_3) {
            M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(var_3, void **, 0x20);
        }
        if (M2C_FIELD(arg0, void **, 4) == var_3) {
            M2C_FIELD(arg0, void **, 4) = var_6;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
        return 1;
    }
    return 0;
}
