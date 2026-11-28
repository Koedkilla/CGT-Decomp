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

void *func_004331C8(void **arg0, s32 arg1) {
    s32 var_2;
    void *var_4;

    var_4 = M2C_FIELD(*arg0, void **, 0x450);
    if (var_4 != NULL) {
        var_2 = M2C_FIELD(var_4, s32 *, 0xC);
loop_2:
        if (var_2 != arg1) {
            var_4 = M2C_FIELD(var_4, void **, 0x40);
            goto block_9;
        }
        if (M2C_FIELD(var_4, s32 *, 0) != 0x69) {
            var_4 = M2C_FIELD(var_4, void **, 0x40);
block_9:
            if (var_4 != NULL) {
                var_2 = M2C_FIELD(var_4, s32 *, 0xC);
                goto loop_2;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return NULL;
        }
        return var_4;
    }
    return NULL;
}
