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

extern M2C_UNK D_005FD5E0;
extern M2C_UNK D_005FD618;
extern M2C_UNK D_005FD620;
extern M2C_UNK D_005FD630;
extern M2C_UNK D_005FD640;
extern M2C_UNK D_005FD650;

M2C_UNK *func_002AE310(u32 arg0) {
    switch (arg0) {
    case 0:
        return &D_005FD618;
    case 1:
        return &D_005FD620;
    case 2:
        return &D_005FD630;
    case 3:
        return &D_005FD640;
    case 4:
        return &D_005FD650;
    default:
        return &D_005FD5E0;
    }
}
