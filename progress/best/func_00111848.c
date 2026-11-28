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

M2C_UNK func_00105DF0(u8, u8, u8, u8);              /* extern */
extern M2C_UNK D_F90B80;

void func_00111848(void) {
    func_00105DF0(M2C_FIELD(&D_F90B80, u8 *, 0x414), M2C_FIELD(&D_F90B80, u8 *, 0x415), M2C_FIELD(&D_F90B80, u8 *, 0x416), M2C_FIELD(&D_F90B80, u8 *, 0x417));
}
