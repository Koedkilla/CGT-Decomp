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

void *func_003AB850(void *arg0, void *arg1) {
    void *var_2;
    void *var_3;

    var_2 = arg0;
    if (var_2 != NULL) {
        var_3 = arg1;
loop_2:
        if (var_3 != NULL) {
loop_3:
            if (var_2 != var_3) {
                var_3 = M2C_FIELD(var_3, void **, 0x28);
                if (var_3 == NULL) {
                    goto block_5;
                }
                goto loop_3;
            }
        } else {
block_5:
            var_2 = M2C_FIELD(var_2, void **, 0x28);
            var_3 = arg1;
            if (var_2 == NULL) {
                goto block_6;
            }
            goto loop_2;
        }
    } else {
block_6:
        var_2 = NULL;
    }
    return var_2;
}
