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

M2C_UNK func_004D7AC8(M2C_UNK *, M2C_UNK, M2C_UNK *, u32, s32, s32, s32); /* extern */
extern M2C_UNK D_005FD698;
extern M2C_UNK D_006350D8;

M2C_UNK *func_002AE558(u32 arg0) {
    func_004D7AC8(&D_006350D8, 0x10, &D_005FD698, arg0 >> 0x18, (arg0 >> 0x10) & 0xFF, (arg0 >> 8) & 0xFF, arg0 & 0xFF);
    return &D_006350D8;
}
