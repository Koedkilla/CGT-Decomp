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

void *func_0037F670(void *arg0, s32 arg1) {
    s32 var_3;
    void *var_4;

    if (arg1 >= 0) {
        if (arg1 < M2C_FIELD(arg0, s32 *, 0x7AC)) {
            var_4 = M2C_FIELD(arg0, void **, 0x7B8);
            if (var_4 != NULL) {
                var_3 = 0;
                if (arg1 > 0) {
loop_7:
                    var_3 += 1;
                    var_4 = M2C_FIELD(var_4, void **, 0xB0);
                    if (var_3 < arg1) {
                        if (var_4 != NULL) {
                            goto loop_7;
                        }
                    }
                }
                return ((var_3 ^ arg1) == 0) ? var_4 : NULL;
            }
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
