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

void *func_001E6A20(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *var_17;
    void *var_17_2;
    void *var_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
    if (temp_2 != NULL) {
        var_17 = ((*M2C_FIELD(temp_2, s32 **, 0x20) ^ 5) == 0) ? temp_2 : NULL;
    } else {
        var_17 = NULL;
    }
    var_2 = var_17;
    if ((M2C_FIELD(arg0, s32 *, 0x978) & 0x6000) && (var_17 == NULL)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)) == NULL) {
            temp_4 = M2C_FIELD(arg0, void **, 0xA14);
            var_2 = var_17;
            if (temp_4 != NULL) {
                var_17_2 = ((*M2C_FIELD(temp_4, s32 **, 0x20) ^ 5) == 0) ? temp_4 : NULL;
                goto block_13;
            }
        } else {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0));
            var_17_2 = ((*M2C_FIELD(temp_2_2, s32 **, 0x20) ^ 5) == 0) ? temp_2_2 : NULL;
block_13:
            var_2 = var_17_2;
        }
    }
    return var_2;
}
