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

s32 func_0021B648(void *, s32, void *);             /* extern */

s32 func_001F1508(void *arg0) {
    s32 *var_3;
    s32 *var_3_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_4;
    s32 var_5;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x970);
    var_2_2 = 0;
    if (temp_6 != NULL) {
        var_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x20), void **, 0x78), u8 *, 0x40) - 1;
        if (var_5 >= 0) {
            var_3 = (var_5 * 4) + M2C_FIELD(temp_6, s32 *, 0x7D8);
loop_3:
            if (arg0 != *var_3) {
                var_5 -= 1;
                var_3 -= 4;
                if (var_5 < 0) {
                    goto block_5;
                }
                goto loop_3;
            }
        } else {
block_5:
            var_5 = -1;
        }
        var_2_2 = func_0021B648(temp_6, var_5, temp_6) == 2;
    }
    var_2 = 0;
    if (var_2_2 != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x970);
        temp_6_2 = M2C_FIELD(temp_5, void **, 0x20);
        var_4 = M2C_FIELD(M2C_FIELD(temp_6_2, void **, 0x78), u8 *, 0x40) - 1;
        var_2_3 = -1;
        if (var_4 >= 0) {
            var_3_2 = (var_4 * 4) + M2C_FIELD(temp_5, s32 *, 0x7D8);
loop_10:
            if (arg0 == *var_3_2) {
                var_2_3 = var_4;
            } else {
                var_4 -= 1;
                var_3_2 -= 4;
                if (var_4 < 0) {
                    var_2_3 = -1;
                } else {
                    goto loop_10;
                }
            }
        }
        var_2 = 1;
        if (M2C_FIELD((temp_6_2 + (var_2_3 * 4)), s32 *, 0x82C) == 0) {
            var_2 = 0;
        }
    }
    return var_2;
}
