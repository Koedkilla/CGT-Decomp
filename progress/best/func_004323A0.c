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

s32 func_004323A0(void **arg0, void **arg1, s32 arg2) {
    s32 var_2;
    void *var_3;

    var_3 = M2C_FIELD(*arg0, void **, 0x440);
    if (var_3 != NULL) {
        var_2 = M2C_FIELD(var_3, s32 *, 0x18);
loop_2:
        if (var_2 != arg2) {
            var_3 = M2C_FIELD(var_3, void **, 0x20);
            if (var_3 != NULL) {
                var_2 = M2C_FIELD(var_3, s32 *, 0x18);
                goto loop_2;
            }
            goto block_11;
        }
        if (arg1 != NULL) {
            *arg1 = var_3;
        }
        return 1;
    }
block_11:
    if (arg1 != NULL) {
        *arg1 = NULL;
    }
    return 0;
}
