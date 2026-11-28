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

s32 func_00242C98(void *arg0) {
    s32 *var_2;
    void *var_3;

    var_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x1C0);
    if (var_3 != NULL) {
        var_2 = M2C_FIELD(var_3, s32 **, 0xAC);
loop_2:
        if (var_2 == NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x1C0);
            goto block_9;
        }
        if (*var_2 != 1) {
            var_3 = M2C_FIELD(var_3, void **, 0x1C0);
block_9:
            if (var_3 != NULL) {
                var_2 = M2C_FIELD(var_3, s32 **, 0xAC);
                goto loop_2;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return 0;
        }
        return 1;
    }
    return 0;
}
