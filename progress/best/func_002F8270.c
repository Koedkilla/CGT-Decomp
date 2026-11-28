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

void *func_002F8270(void *arg0, s32 arg1) {
    void *var_3;
    void *var_4;

    var_4 = M2C_FIELD(arg0, void **, 0x88);
    if (var_4 != NULL) {
loop_1:
        if (arg1 != M2C_FIELD(var_4, s32 *, 4)) {
            var_3 = M2C_FIELD(var_4, void **, 0xF0);
            if ((var_3 != NULL) && !(((s32) M2C_FIELD(var_4, s32 *, 0x14) >> 0xB) & 1)) {
loop_7:
                if (arg1 != M2C_FIELD(var_3, s32 *, 4)) {
                    var_3 = M2C_FIELD(var_3, void **, 0xF0);
                    if (var_3 == NULL) {
                        goto block_12;
                    }
                    goto loop_7;
                }
                return var_3;
            }
block_12:
            var_4 = M2C_FIELD(var_4, void **, 0xF4);
            if (var_4 == NULL) {
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_1;
        }
        return var_4;
    }
    return NULL;
}
