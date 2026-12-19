/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_005F49D0;
extern M2C_UNK D_005F49D8;
extern M2C_UNK D_005F49E8;
extern M2C_UNK D_005F49F8;
extern M2C_UNK D_005F4A08;
extern M2C_UNK D_005F4A18;
extern M2C_UNK D_005F4A30;
extern M2C_UNK D_005F4A40;
extern M2C_UNK D_005F4A48;
extern M2C_UNK D_005F4A50;
extern M2C_UNK D_005F4A58;

M2C_UNK *func_001BF2F0(void *arg0) {
    s8 temp_2;

    temp_2 = M2C_FIELD(arg0, u8 *, 0x12) - 1;
    switch (temp_2) {
    case 0:
        return &D_005F49D0;
    case 1:
        return &D_005F49D8;
    case 2:
        return &D_005F49E8;
    case 3:
        return &D_005F49F8;
    case 4:
        return &D_005F4A08;
    case 5:
        return &D_005F4A18;
    case 6:
        return &D_005F4A30;
    case 7:
        return &D_005F4A40;
    case 8:
        return &D_005F4A48;
    case 9:
        return &D_005F4A50;
    default:
        return &D_005F4A58;
    }
}
