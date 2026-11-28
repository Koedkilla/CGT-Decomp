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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A7080(s32 arg0, s32 arg1) {
    s32 var_2;
    void *(*temp_5)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0xF4);
    temp_2_2 = temp_5(temp_2 + M2C_FIELD(temp_3, s16 *, 0xF0), temp_5);
    var_2 = 0;
    if ((temp_2_2 != NULL) && (((*M2C_FIELD(temp_2_2, s32 **, 0x20) ^ 8) != 0) || (var_2 = 1, (arg1 != -2)))) {
        var_2 = 0;
        if (temp_2_2 != NULL) {
            var_2 = 1;
            if (M2C_FIELD(temp_2_2, s32 *, 4) != arg1) {
                var_2 = 0;
            }
        }
    }
    return var_2;
}
