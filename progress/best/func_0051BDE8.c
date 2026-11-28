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

s32 func_0051BDE8(s32 arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_4;
    u32 temp_3;

    temp_4 = (arg0 & 0xFF) ^ 0x55;
    temp_3 = (u32) (temp_4 & 0x70) >> 4;
    temp_4_2 = (temp_4 & 0xF) * 0x10;
    switch (temp_3) {                               /* irregular */
    case 1:
        var_4 = temp_4_2 + 0x108;
        break;
    case 0:
        var_4 = temp_4_2 + 8;
        break;
    default:
        var_4 = (temp_4_2 + 0x108) << (temp_3 - 1);
        break;
    }
    return (temp_4 & 0x80) ? var_4 : -var_4;
}
