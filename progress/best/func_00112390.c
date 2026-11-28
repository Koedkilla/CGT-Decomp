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

M2C_UNK func_00105CD0(s32, s32);                    /* extern */
M2C_UNK func_00105DF0(u8, u8, u8, u8);              /* extern */
M2C_UNK func_00105FA8(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK D_F90B80;

void func_00112390(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00105DF0(M2C_FIELD(&D_F90B80, u8 *, 0x41C), M2C_FIELD(&D_F90B80, u8 *, 0x41D), M2C_FIELD(&D_F90B80, u8 *, 0x41E), M2C_FIELD(&D_F90B80, u8 *, 0x41F));
    func_00105CD0(arg2, arg3 - M2C_FIELD(&D_00623821, s32 *, 0x6F));
    func_00105FA8(arg1, arg0, 0xC0000);
}
