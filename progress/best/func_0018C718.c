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

s32 func_0053E378();                                /* extern */
s32 func_0053E3C8();                                /* extern */

s32 func_0018C718(s32 arg1) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    if (arg1 != 0x63D6B9CE) {
        if (arg1 == 0x9E6A79DA) {
            var_2 = func_0053E378();
            goto block_4;
        }
    } else {
        var_2 = func_0053E3C8();
block_4:
        var_3 = var_2;
    }
    return var_3;
}
