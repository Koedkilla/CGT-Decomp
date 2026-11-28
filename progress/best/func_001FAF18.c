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

s32 func_001FAF18(void *arg0) {
    s32 *temp_3_2;
    s32 var_2;
    s32 var_6;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_5;

    temp_16 = M2C_FIELD(arg0, void **, 0x970);
    var_2 = 0;
    if (temp_16 != NULL) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), arg0);
        if (temp_2 != NULL) {
            temp_5 = M2C_FIELD(temp_2, void **, 0x20);
            var_6 = 0;
            if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
                var_6 = M2C_FIELD(temp_5, s32 *, 0xEC) == 0x14;
            }
            var_2 = 1;
            if (var_6 == 0) {
                temp_3_2 = M2C_FIELD(temp_16, s32 **, 0x7E0);
                var_2 = 0;
                if (temp_3_2 != NULL) {
                    var_2 = 1;
                    if (temp_2 != *temp_3_2) {
                        goto block_7;
                    }
                }
            }
        } else {
block_7:
            var_2 = 0;
        }
    }
    return var_2;
}
