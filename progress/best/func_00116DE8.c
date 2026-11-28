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

s32 func_00116DE8(s32 arg0) {
    s32 *var_5;
    s32 temp_4;
    s32 var_6;
    u32 var_7;

    var_5 = arg0 + 0x254;
    var_6 = 0;
    var_7 = 0;
    do {
        temp_4 = *var_5;
        var_7 += 1;
        var_5 += 0x18;
        var_6 = (temp_4 != 0) ? (var_6 + 1) : var_6;
    } while (var_7 < 3U);
    return var_6;
}
