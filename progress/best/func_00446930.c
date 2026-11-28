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

M2C_UNK func_00446890(u8, u8 *, u8, u8 *, u8, void *); /* extern */

void func_00446930(u8 *arg2, s32 arg3) {
    s32 var_2;
    s32 var_7;
    s32 var_7_2;
    s32 var_7_3;
    u8 *var_12;
    u8 *var_6;
    u8 *var_6_2;
    u8 *var_9;
    u8 temp_10;
    u8 temp_3;
    u8 temp_8;
    void *var_11;

    var_12 = NULL;
    var_9 = NULL;
    var_11 = NULL;
    if (arg3 >= 3) {
        temp_3 = *arg2;
        var_7 = arg3 - 1;
        var_6 = arg2 + 1;
        if (temp_3 != 0) {
            var_2 = var_7 < 2;
            if (temp_3 != 0xFF) {
                var_12 = var_6;
                var_7 -= temp_3;
                var_6 = var_12 + temp_3;
                goto block_4;
            }
        } else {
block_4:
            var_2 = var_7 < 2;
        }
        if (var_2 == 0) {
            temp_8 = *var_6;
            var_7_2 = var_7 - 1;
            var_6_2 = var_6 + 1;
            if ((temp_8 != 0) && (temp_8 != 0xFF)) {
                var_9 = var_6_2;
                var_7_2 -= temp_8;
                var_6_2 = var_9 + temp_8;
            }
            if (var_7_2 > 0) {
                temp_10 = *var_6_2;
                var_7_3 = var_7_2 - 1;
                if ((temp_10 != 0) && (temp_10 != 0xFF)) {
                    var_11 = var_6_2 + 1;
                    var_7_3 -= temp_10;
                }
                if (var_7_3 >= 0) {
                    func_00446890(temp_3, var_12, temp_8, var_9, temp_10, var_11);
                }
            }
        }
    }
}
