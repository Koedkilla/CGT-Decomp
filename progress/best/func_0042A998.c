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

M2C_UNK func_00297200(s32, void *, s32, M2C_UNK, void *, M2C_UNK); /* extern */
s32 func_0042AD58();                                /* extern */
extern M2C_UNK D_007A7408;

void func_0042A998(void) {
    func_00297200(M2C_FIELD(&D_007A7408, s32 *, 0), &D_007A7408 + 0x14, M2C_FIELD(&D_007A7408, s32 *, 0x54), 0, &D_007A7408 + 4, 0x10);
    M2C_FIELD(&D_007A7408, s32 *, 0x58) = func_0042AD58();
}
