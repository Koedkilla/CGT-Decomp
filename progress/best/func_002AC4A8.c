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

M2C_UNK func_0029D8B0(s32);                         /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32);     /* extern */
extern M2C_UNK (*D_005FC254)(void *, M2C_UNK);
extern M2C_UNK D_005FD0D8;

void func_002AC4A8(void *arg0) {
    func_002A0890(7, &D_005FD0D8, arg0 + 0x14);
    func_0029D8B0(arg0 + 0x230);
    func_0029D8B0(arg0 + 0x250);
    M2C_FIELD(arg0, s32 *, 0x29C) = (s32) (M2C_FIELD(arg0, s32 *, 0x29C) & 0xFFFFFFEF);
    D_005FC254(arg0, D_005FC254);
}
