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

s32 func_0051C308(s32, s16);                        /* extern */

s32 func_0051CDA0(void *arg0) {
    s16 temp_5;
    s32 var_17;
    s32 var_18;
    u16 temp_4;
    void *var_16;

    var_16 = arg0 + 0x26;
    var_18 = 4;
    var_17 = func_0051C308((s32) (M2C_FIELD(arg0, u16 *, 0x14) << 0x10) >> 0x12, M2C_FIELD(arg0, s16 *, 0x24));
    do {
        temp_4 = M2C_FIELD(var_16, u16 *, -0x10);
        var_18 -= 1;
        temp_5 = M2C_FIELD(var_16, s16 *, 0);
        var_16 += 2;
        var_17 += func_0051C308((s32) (temp_4 << 0x10) >> 0x12, temp_5);
    } while (var_18 >= 0);
    return var_17;
}
