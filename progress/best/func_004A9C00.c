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

s32 func_004A9C00(void *arg0) {
    s32 var_6;
    u32 temp_3;
    u32 temp_5;

    temp_5 = M2C_FIELD(arg0, u32 *, 0xA02C);
    temp_3 = M2C_FIELD(arg0, u32 *, 0xA028);
    var_6 = 0;
    if (temp_5 < temp_3) {
        var_6 = temp_3 - temp_5;
    } else if (temp_3 < temp_5) {
        var_6 = (temp_3 + 0x5000) - temp_5;
    }
    return var_6;
}
