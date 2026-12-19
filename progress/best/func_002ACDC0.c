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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, s32); /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002ADDD8(void *);                      /* extern */
extern s32 D_005FC31C;
extern M2C_UNK D_005FC560;

void func_002ACDC0(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s32 *, 0x18C) = (s32) M2C_FIELD(arg0, s32 *, 0x4244);
    func_002A0890(7, &D_005FC560, arg0 + 0x14, D_005FC31C);
    temp_4 = func_002A48C8();
    M2C_FIELD(arg0, s32 *, 0x29C) = (s32) (M2C_FIELD(arg0, s32 *, 0x29C) | 8);
    if (M2C_FIELD(arg0, s32 *, 0x12C) & 0x10) {
        func_002A4920(temp_4);
        return;
    }
    func_002A4920(temp_4);
    func_002ADDD8(arg0);
}
