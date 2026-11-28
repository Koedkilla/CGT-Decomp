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

s32 func_0038E310(s32 arg0) {
    u32 temp_3;

    temp_3 = arg0 & 0xFF;
    switch (temp_3) {
    case 0:
        return 0x80FFFF00;
    case 1:
        return 0x80337FFF;
    case 2:
        return 0x8000FFFF;
    case 3:
        return 0x80FFFFFF;
    case 4:
        return 0x80FF0000;
    case 5:
        return 0x80FF00FF;
    case 6:
        return 0x807F7FFF;
    case 7:
        return 0x80FF7F7F;
    default:
        return 0x80FFFFFF;
    }
}
