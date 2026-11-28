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

extern M2C_UNK D_005FD568;
extern M2C_UNK D_005FD570;
extern M2C_UNK D_005FD580;
extern M2C_UNK D_005FD588;
extern M2C_UNK D_005FD590;
extern M2C_UNK D_005FD598;
extern M2C_UNK D_005FD5A8;
extern M2C_UNK D_005FD5B8;
extern M2C_UNK D_005FD5C8;
extern M2C_UNK D_005FD5D8;
extern M2C_UNK D_005FD5E0;

M2C_UNK *func_002AE268(u32 arg0) {
    switch (arg0) {
    case 0:
        return &D_005FD568;
    case 1:
        return &D_005FD570;
    case 2:
        return &D_005FD580;
    case 3:
        return &D_005FD588;
    case 4:
        return &D_005FD590;
    case 5:
        return &D_005FD598;
    case 6:
        return &D_005FD5A8;
    case 7:
        return &D_005FD5B8;
    case 8:
        return &D_005FD5C8;
    case 9:
        return &D_005FD5D8;
    default:
        return &D_005FD5E0;
    }
}
