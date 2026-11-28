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

void *func_00404190(void *arg0, s32 arg1) {
    void *temp_4;
    void *var_3;

    var_3 = M2C_FIELD(arg0, void **, 0x1B0);
    if (var_3 != NULL) {
loop_1:
        temp_4 = M2C_FIELD(var_3, void **, 8);
        if (M2C_FIELD(temp_4, s32 *, 8) != arg1) {
            var_3 = M2C_FIELD(var_3, void **, 4);
            if (var_3 == NULL) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_1;
        }
        return temp_4;
    }
    return NULL;
}
