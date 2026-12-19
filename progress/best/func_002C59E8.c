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

M2C_UNK func_002CCAE0(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *, s32 *); /* extern */
extern s32 D_0055E6D8;
extern s32 D_0055E6DC;
extern s32 D_0055E6E0;
extern s32 D_0055E6E4;
extern M2C_UNK D_0055E6E8;
extern M2C_UNK D_0055E710;

void func_002C59E8(void) {
    D_0055E6E0 = 0x2400;
    D_0055E6E4 = 0xA280;
    D_0055E6D8 = 1;
    func_004C7374(&D_0055E710, 0, 0x48, &D_0055E6D8, &D_0055E6E0);
    func_002CCAE0(&D_0055E6E8, D_0055E6DC, D_0055E6DC);
}
