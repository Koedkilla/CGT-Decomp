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

s32 func_0040F690(void *arg0, s32 arg1) {
    void *var_4;

    var_4 = arg0;
    if (var_4 != NULL) {
loop_1:
        if (var_4 == arg1) {
            var_4 = M2C_FIELD(var_4, void **, 0xF0);
            goto block_8;
        }
        if (M2C_FIELD(var_4, s32 *, 0xEC) != arg1) {
            var_4 = M2C_FIELD(var_4, void **, 0xF0);
block_8:
            if (var_4 == NULL) {
                /* Duplicate return node #9. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_1;
        }
        return 1;
    }
    return 0;
}
