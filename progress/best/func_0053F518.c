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

s32 func_0053F518(void *arg0, s32 arg1) {
    s32 *var_3;
    s32 var_4;

    var_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u8 *, 0x40) - 1;
    if (var_4 >= 0) {
        var_3 = (var_4 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8);
loop_2:
        if (arg1 != *var_3) {
            var_4 -= 1;
            var_3 -= 4;
            if (var_4 < 0) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return -1;
            }
            goto loop_2;
        }
        return var_4;
    }
    return -1;
}
