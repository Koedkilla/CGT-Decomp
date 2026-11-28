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

void *func_00437B68(void *arg0, s32 arg1) {
    s32 temp_5;
    s8 temp_7;
    void *var_6;

    temp_5 = arg1 - 6;
    var_6 = arg0;
    if (temp_5 > 0) {
loop_1:
        temp_7 = M2C_FIELD(var_6, s8 *, 0);
        if (temp_7 != 0x5C) {
            var_6 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_6, s8 *, 1) != 0x66) {
            var_6 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_6, s8 *, 2) != 0x69) {
            var_6 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_6, s8 *, 3) != 0x6E) {
            var_6 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_6, s8 *, 4) != 0x61) {
            var_6 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_6, s8 *, 5) != 0x6C) {
            var_6 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_6, s8 *, 6) != temp_7) {
            var_6 += 1;
block_23:
            if ((var_6 - arg0) >= temp_5) {
                /* Duplicate return node #24. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_1;
        }
        return var_6;
    }
    return NULL;
}
