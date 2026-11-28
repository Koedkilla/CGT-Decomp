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

void func_00139CE0(s32 arg0) {
    s16 *temp_3;
    u32 var_5;

    var_5 = 0;
    do {
        temp_3 = arg0 + 0x7F0 + (var_5 * 2);
        var_5 = (var_5 + 1) & 0xFFFF;
        *temp_3 = 0xFFFF;
    } while (var_5 < 5U);
}
