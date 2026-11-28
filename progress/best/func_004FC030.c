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

s32 func_004FC030(u16 *arg0, u16 *arg1, s32 arg2) {
    u8 sp0;
    s8 sp1;
    s32 temp_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_6;
    u16 *var_4;
    u16 *var_4_2;
    u16 temp_2_2;
    u16 temp_3;
    u32 temp_7;
    u32 var_7;

    var_4 = arg0;
    var_6 = arg2;
    var_7 = 0;
    var_3 = 5;
    do {
        temp_2_2 = *var_4;
        var_3 -= 1;
        var_4 += 2;
        var_7 += temp_2_2;
    } while (var_3 >= 0);
    var_4_2 = arg1;
    if (var_6 >= 2) {
        do {
            temp_3 = *var_4_2;
            var_6 -= 2;
            var_4_2 += 2;
            var_7 += temp_3;
        } while (var_6 >= 2);
    }
    var_3_2 = var_7 & 0xFFFF;
    if (var_6 == 1) {
        sp1 = 0;
        sp0 = *var_4_2;
        var_7 += (u16) sp0;
        var_3_2 = var_7 & 0xFFFF;
    }
    temp_7 = (var_7 >> 0x10) + var_3_2;
    temp_2 = ~(temp_7 + (temp_7 >> 0x10)) & 0xFFFF;
    return (temp_2 == 0) ? 0xFFFF : temp_2;
}
