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

M2C_UNK func_00108FB0(M2C_UNK *);                   /* extern */
M2C_UNK func_001A53F0(s32);                         /* extern */
M2C_UNK func_001A5430(s32);                         /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK D_F887E0;
extern M2C_UNK func_0037FF10;

s32 func_00107DA0(void) {
    func_001A5430(M2C_FIELD(&func_0037FF10, s32 *, 0x54));
    func_001A53F0(M2C_FIELD(&D_00623821, s32 *, 0x143));
    M2C_FIELD(&func_0037FF10, s32 *, 0x54) = -1;
    func_00108FB0(&D_F887E0);
    func_00108FB0(&D_F887E0 + 0x824);
    return 0;
}
