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

M2C_UNK func_00512480(s32 *, s32, s32 *);           /* extern */
s32 func_005133C0(s32 *);                           /* extern */

s32 *func_00512730(s32 *arg0, s32 arg1) {
    s32 *temp_2;
    s32 *temp_3;
    s32 *var_16;
    s32 temp_17;
    s32 var_4;
    s32 var_5;

    var_5 = arg1;
    var_4 = 0;
    var_16 = NULL;
    temp_17 = var_5;
    if (*arg0 == 0) {
        var_16 = arg0;
    } else {
loop_2:
        if (var_16 == NULL) {
            temp_2 = (var_4 * 0x24) + arg0;
            var_16 = (M2C_FIELD(temp_2, s32 *, 0x1C) != 0) ? NULL : temp_2;
        }
        var_4 += 1;
        if (var_4 < 8) {
            var_5 = var_4 * 0x24;
            temp_3 = var_5 + arg0;
            if (*temp_3 == 0) {
                var_16 = temp_3;
            } else {
                goto loop_2;
            }
        }
    }
    if (var_16 != NULL) {
        if (M2C_FIELD(var_16, s32 *, 0) != 0) {
            func_00512480(var_16, var_5, arg0);
        }
        if (func_005133C0(var_16 + 0x14) != 0) {
            M2C_FIELD(var_16, s32 *, 4) = temp_17;
            M2C_FIELD(var_16, s32 *, 0) = 1;
            M2C_FIELD(var_16, s16 *, 0xE) = 0;
            M2C_FIELD(var_16, s32 *, 0x10) = 0;
            M2C_FIELD(var_16, s32 *, 8) = 0;
            M2C_FIELD(var_16, s16 *, 0xC) = 0;
            M2C_FIELD(var_16, s32 *, 0x1C) = 0;
            return var_16;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
