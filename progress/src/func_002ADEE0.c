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

M2C_UNK func_004D7AC8(M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_005FD360;
extern M2C_UNK D_005FD370;
extern M2C_UNK D_005FD380;
extern M2C_UNK D_005FD390;
extern M2C_UNK D_005FD3A0;
extern M2C_UNK D_005FD3B0;
extern M2C_UNK D_005FD3C0;
extern M2C_UNK D_005FD3D0;
extern M2C_UNK D_005FD3E0;
extern M2C_UNK D_005FD3F0;
extern M2C_UNK D_005FD400;
extern M2C_UNK D_005FD410;
extern M2C_UNK D_00635088;

M2C_UNK *func_002ADEE0(s32 arg0) {
    s32 temp_7;

    temp_7 = arg0 & 0xFF;
    switch (temp_7) {
    case 1:
        return &D_005FD360;
    case 2:
        return &D_005FD370;
    case 3:
        return &D_005FD380;
    case 4:
        return &D_005FD390;
    case 5:
        return &D_005FD3A0;
    case 6:
        return &D_005FD3B0;
    case 7:
        return &D_005FD3C0;
    case 8:
        return &D_005FD3D0;
    case 9:
        return &D_005FD3E0;
    case 10:
        return &D_005FD3F0;
    case 11:
        return &D_005FD400;
    default:
        func_004D7AC8(&D_00635088, 0xC, &D_005FD410, temp_7);
        return &D_00635088;
    }
}
