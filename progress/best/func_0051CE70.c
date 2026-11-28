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

s16 func_0051CE70(void *arg0) {
    s32 temp_2_2;
    s32 temp_6;
    s32 var_2;
    s64 var_5;
    u16 temp_2;

    temp_2 = M2C_FIELD(arg0, u16 *, 0xE);
    temp_6 = (s32) (temp_2 << 0x10) >> 0x12;
    if ((s16) temp_2 >= 0x100) {
        return M2C_FIELD(arg0, s16 *, 8);
    }
    var_5 = (s64) (M2C_FIELD(arg0, s64 *, 0) << 0x1A) >> 0x20;
    temp_2_2 = M2C_FIELD(arg0, s16 *, 8) - var_5;
    if (temp_2_2 > 0) {
        var_2 = temp_2_2 * temp_6;
        goto block_7;
    }
    if (temp_2_2 < 0) {
        var_2 = (temp_2_2 * temp_6) + 0x3F;
block_7:
        var_5 += var_2 >> 6;
    }
    return (s16) var_5;
}
