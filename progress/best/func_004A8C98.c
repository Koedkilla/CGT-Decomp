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

s32 func_004A8C98(s32 arg0, u8 *arg1) {
    s32 var_2;
    s32 var_6;
    u8 *temp_7;

    var_6 = 0;
    var_2 = arg0 + 0x24;
loop_1:
    temp_7 = var_2 + var_6;
    var_6 += 1;
    if (*temp_7 == *arg1) {
        *temp_7 = 0xFF;
        return 1;
    }
    var_2 = arg0 + 0x24;
    if (var_6 >= 3) {
        return 0;
    }
    goto loop_1;
}
