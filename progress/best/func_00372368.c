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

u32 func_0036F1D8(s32, s32);                        /* extern */
s32 func_0036F970();                                /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_004C7960(s32);                             /* extern */

s32 func_00372368(s32 arg0) {
    s32 *temp_16;
    s32 temp_18;
    s32 var_20;
    u32 var_17;

    var_17 = 0;
    var_20 = 0;
    do {
        temp_18 = arg0 + ((var_17 * 0xAC) + 0x4300);
        if (func_004C7960(temp_18 + 4) != 0) {
            temp_16 = arg0 + 0x5070 + (var_17 * 4);
            if (func_0036F1D8(func_0036F970(), *temp_16) >= 0x2801U) {
                var_20 = 1;
                func_004C7374(temp_18, 0, 0xAC);
                *temp_16 = 0;
            }
        }
        var_17 += 1;
    } while (var_17 < 0x14U);
    return (var_20 == 0) ? 0 : 0x80003003;
}
