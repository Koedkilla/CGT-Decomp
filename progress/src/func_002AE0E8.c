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

M2C_UNK func_004D7AC8(M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_005FD410;
extern M2C_UNK D_005FD498;
extern M2C_UNK D_005FD4A0;
extern M2C_UNK D_005FD4B0;
extern M2C_UNK D_005FD4C0;
extern M2C_UNK D_005FD4D0;
extern M2C_UNK D_005FD4D8;
extern M2C_UNK D_005FD4E8;
extern M2C_UNK D_006350A8;

M2C_UNK *func_002AE0E8(s32 arg0) {
    s32 temp_7;

    temp_7 = arg0 & 0xFF;
    switch (temp_7) {
    case 1:
        return &D_005FD498;
    case 2:
        return &D_005FD4A0;
    case 3:
        return &D_005FD4B0;
    case 4:
        return &D_005FD4C0;
    case 5:
        return &D_005FD4D0;
    case 7:
        return &D_005FD4D8;
    case 8:
        return &D_005FD4E8;
    default:
        func_004D7AC8(&D_006350A8, 0xC, &D_005FD410, temp_7);
        return &D_006350A8;
    }
}
