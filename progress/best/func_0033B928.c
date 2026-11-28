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

void *func_0033B928(void *arg0, s32 arg1) {
    s32 var_3;
    void *var_4;

    var_3 = M2C_FIELD(arg0, s32 *, 0) - 1;
    var_4 = M2C_FIELD(arg0, void **, 4);
    if (var_3 != -1) {
loop_2:
        var_3 -= 1;
        if (M2C_FIELD(var_4, s32 *, 0x4C) & 5) {
            if (arg1 == M2C_FIELD(var_4, s32 *, 0x9C)) {
                return var_4;
            }
            goto block_6;
        }
block_6:
        var_4 += 0xB0;
        if (var_3 == -1) {
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return NULL;
        }
        goto loop_2;
    }
    return NULL;
}
