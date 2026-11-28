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

M2C_UNK func_0015B9E8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00164090(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_F54F60;
extern M2C_UNK D_F54F78;

void func_00134F90(void) {
    func_0015B9E8(&D_F54F60, 0x64, 0x64);
    func_00164090(&D_F54F78, 0x1E, 0xA);
    *(s32 *)0xF54F58 = 2;
}
