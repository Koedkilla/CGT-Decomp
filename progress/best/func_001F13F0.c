/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_00242698(void *);                          /* extern */

f32 func_001F13F0(void *arg0) {
    f32 var_f2;
    s32 temp_2_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *var_2;
    void *var_4;

    if ((((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 3) & 1) != 1) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
        if (temp_2 != NULL) {
            var_2 = ((*M2C_FIELD(temp_2, s32 **, 0x20) ^ 5) != 0) ? NULL : temp_2;
        } else {
            var_2 = NULL;
        }
        if (var_2 != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
            temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
            if (temp_2_2 != NULL) {
                var_4 = ((*M2C_FIELD(temp_2_2, s32 **, 0x20) ^ 5) != 0) ? NULL : temp_2_2;
            } else {
                var_4 = NULL;
            }
            temp_2_3 = func_00242698(var_4);
            if (temp_2_3 >= 0) {
                var_f2 = (f32) temp_2_3;
            } else {
                var_f2 = 2.0f * (f32) ((temp_2_3 & 1) | ((u32) temp_2_3 >> 1));
            }
            return (var_f2 - 750.0f) * 0.00023529412f;
        }
        goto block_9;
    }
block_9:
    return 0.0f;
}
