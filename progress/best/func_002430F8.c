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

u32 func_002430F8(void *arg0) {
    s32 var_6;
    u32 temp_3;
    u32 var_5;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    var_6 = 0;
    if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
        var_6 = M2C_FIELD(temp_5, s32 *, 0xEC) == 9;
    }
    if (var_6 == 0) {
        return (u32) (((u16) M2C_FIELD(temp_5, u16 *, 0xB0) / 3U) * 2) < (u32) M2C_FIELD(arg0, u32 *, 0x78);
    }
    temp_3 = M2C_FIELD(arg0, u32 *, 0x78);
    var_5 = 0;
    if (temp_3 == 1) {
        var_5 = (M2C_FIELD(arg0, s32 *, 0x54) == 0) ? 0U : temp_3;
    }
    return var_5;
}
