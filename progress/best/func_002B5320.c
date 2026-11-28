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

u32 func_002A09D8(u32);                             /* extern */
M2C_UNK func_004D7AC8(M2C_UNK *, M2C_UNK, M2C_UNK *, u32, s32, s32, s32); /* extern */
extern M2C_UNK D_005FDC20;
extern M2C_UNK D_00635170;

M2C_UNK *func_002B5320(u32 arg0) {
    u32 sp0;

    sp0 = arg0;
    sp0 = func_002A09D8(arg0);
    func_004D7AC8(&D_00635170, 0x10, &D_005FDC20, sp0 >> 0x18, (sp0 >> 0x10) & 0xFF, (sp0 >> 8) & 0xFF, sp0 & 0xFF);
    return &D_00635170;
}
