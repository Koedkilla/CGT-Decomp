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

M2C_UNK func_001A5290(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_001B1580;
extern M2C_UNK func_0033C540;

s32 func_001B1050(s32 arg0) {
    M2C_FIELD(&func_0033C540, s32 *, 0x50) = arg0;
    func_001A5290(1, &func_001B1580);
    func_001A5290(2, &func_001B1580);
    func_001A5290(3, &func_001B1580);
    return arg0;
}
