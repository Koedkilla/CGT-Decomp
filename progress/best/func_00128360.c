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

s32 func_00538C70();                                /* extern */
s32 func_00538C98();                                /* extern */
s32 func_00538CC0();                                /* extern */

s32 func_00128360(u32 arg1) {
    s32 var_2;

    if (arg1 != 0x8BBA24B9) {
        if (arg1 <= 0x8BBA24B9U) {
            if ((arg1 != 0x0EBE4754) && (var_2 = 0, (arg1 != 0x86587A77))) {

            } else {
                goto block_12;
            }
        } else if (arg1 != 0xA8065CA6) {
            if (arg1 <= 0xA8065CA6U) {
                var_2 = 0;
                if (arg1 != 0x9E265636) {

                } else {
                    var_2 = func_00538C70();
                }
            } else {
                var_2 = 0;
                if (arg1 != 0xB288B870) {

                } else {
                    var_2 = func_00538CC0();
                }
            }
        } else {
            goto block_12;
        }
    } else {
block_12:
        var_2 = func_00538C98();
    }
    return (var_2 != 0) ? var_2 : var_2;
}
