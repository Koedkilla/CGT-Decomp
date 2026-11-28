/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

void *func_00110950(s32 arg0) {
    s32 var_17;
    void **var_16;
    void *temp_3;
    void *temp_5;
    void *var_2;

    var_16 = arg0 + 0x254;
    var_17 = 0;
loop_1:
    temp_5 = *var_16;
    if (temp_5 == NULL) {
        var_17 += 1;
        goto block_7;
    }
    var_2 = temp_5;
    if (M2C_FIELD(temp_5, s32 *, 0) == 1) {
        temp_3 = M2C_FIELD(temp_5, void **, 0x4C);
        var_17 += 1;
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xDC)(temp_5 + M2C_FIELD(temp_3, s16 *, 0xD8), temp_5) == 0) {
            return *var_16;
        }
block_7:
        var_16 += 0x18;
        if (var_17 >= 3) {
            var_2 = NULL;
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_2;
        }
        goto loop_1;
    }
    return var_2;
}
