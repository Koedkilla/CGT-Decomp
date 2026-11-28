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

s32 func_004FC0D0(u16 *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_5;
    u16 *var_4;
    u16 temp_2_2;
    u32 temp_6;
    u32 var_6;

    var_4 = arg0;
    var_5 = arg1;
    var_6 = 0;
    if (var_5 > 0) {
        do {
            temp_2_2 = *var_4;
            var_5 -= 1;
            var_4 += 2;
            var_6 += temp_2_2;
        } while (var_5 > 0);
    }
    temp_6 = (var_6 >> 0x10) + (var_6 & 0xFFFF);
    temp_2 = ~(temp_6 + (temp_6 >> 0x10)) & 0xFFFF;
    return (temp_2 == 0) ? 0xFFFF : temp_2;
}
