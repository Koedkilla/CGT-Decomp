/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00100960();                            /* extern */
M2C_UNK func_0013C4D8(M2C_UNK *);                   /* extern */
M2C_UNK func_001A55F0(s32);                         /* extern */
extern M2C_UNK D_006236B0;
extern M2C_UNK D_F2AC00;

void func_00104B08(void) {
    M2C_FIELD(&D_F2AC00, s32 *, -0x5400) = 0x808;
    M2C_FIELD(&D_006236B0, s32 *, 0x100) = 0;
    func_0013C4D8(&D_F2AC00);
    M2C_FIELD(&D_006236B0, s32 *, 0x100) = 1;
    func_001A55F0(M2C_FIELD(&D_006236B0, s32 *, 0xFC));
    func_00100960();
}
