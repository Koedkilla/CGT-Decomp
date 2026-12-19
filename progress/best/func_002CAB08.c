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

M2C_UNK func_002A06C0(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32);     /* extern */
extern M2C_UNK D_0055EDD8;
extern M2C_UNK D_005FE6D8;

void func_002CAB08(void *arg0) {
    func_002A0890(6, &D_005FE6D8, arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x4E3C) = 0;
    func_002A06C0(arg0 + 0x4E40, &D_0055EDD8, 6);
    M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x4E14)(arg0);
}
