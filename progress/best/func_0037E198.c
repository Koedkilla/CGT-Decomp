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

s32 func_00385D38(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0037E198(s32 arg0, s32 arg1) {
    s32 temp_5;
    s32 var_2;

    var_2 = arg0 + 0x230;
    if (func_00385D38(0, 0) == 0) {
        temp_5 = arg1 * 0x70;
        if (M2C_FIELD((arg0 + temp_5), s32 *, 0x310) != 0) {
            return arg0 + (temp_5 + 0x2A8);
        }
        var_2 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
