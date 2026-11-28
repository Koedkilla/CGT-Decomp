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

s32 func_0036E0B0(s32 arg0) {
    s32 *temp_7;
    s32 temp_5;
    u32 var_6;

    var_6 = 0;
loop_1:
    temp_5 = var_6 * 0x510;
    temp_7 = arg0 + 0x58C + temp_5;
    var_6 += 1;
    if (*temp_7 == 0) {
        *temp_7 = 1;
        return arg0 + (temp_5 + 0x80);
    }
    if (var_6 >= 5U) {
        return 0;
    }
    goto loop_1;
}
