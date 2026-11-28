/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0015BF88(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00164388(M2C_UNK *);                   /* extern */
extern M2C_UNK D_F54F60;
extern M2C_UNK D_F54F78;

void func_00134FD8(void) {
    *(s32 *)0xF54F9C = 0;
    *(s32 *)0xF54FA0 = 0;
    *(s32 *)0xF54FA4 = 0;
    *(s32 *)0xF54FA8 = 0;
    *(s32 *)0xF54FAC = 0;
    *(s32 *)0xF54FB0 = 0;
    *(s32 *)0xF54F98 = 0;
    *(s32 *)0xF54F94 = 0;
    *(s32 *)0xF54F90 = 0;
    *(s32 *)0xF54F8C = 0;
    func_0015BF88(&D_F54F60, 0xF50000, 0xF50000, 0xF50000, 0xF50000, 0xF50000, 0xF50000, 0xF50000);
    func_00164388(&D_F54F78);
}
