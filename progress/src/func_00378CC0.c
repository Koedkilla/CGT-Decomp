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

s8 func_00378CC0(void *arg0, s8 arg1) {
    s8 var_5;
    u16 temp_3;

    temp_3 = M2C_FIELD(arg0, u16 *, 0x210);
    var_5 = arg1;
    if ((temp_3 & 4) && ((u32) (var_5 - 0x61) < 0x1AU)) {
        var_5 -= 0x20;
    }
    if ((temp_3 & 8) && ((u32) (var_5 - 0x41) < 0x1AU)) {
        var_5 += 0x20;
    }
    return var_5;
}
