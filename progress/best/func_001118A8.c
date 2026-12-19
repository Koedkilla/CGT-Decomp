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

M2C_UNK func_00105EE8(M2C_UNK, u8, u8, u8, u8);     /* extern */
extern M2C_UNK D_F90B80;

void func_001118A8(void) {
    func_00105EE8(0, M2C_FIELD(&D_F90B80, u8 *, 0x424), M2C_FIELD(&D_F90B80, u8 *, 0x425), M2C_FIELD(&D_F90B80, u8 *, 0x426), M2C_FIELD(&D_F90B80, u8 *, 0x427));
    func_00105EE8(1, M2C_FIELD(&D_F90B80, u8 *, 0x428), M2C_FIELD(&D_F90B80, u8 *, 0x429), M2C_FIELD(&D_F90B80, u8 *, 0x42A), M2C_FIELD(&D_F90B80, u8 *, 0x42B));
    func_00105EE8(2, M2C_FIELD(&D_F90B80, u8 *, 0x42C), M2C_FIELD(&D_F90B80, u8 *, 0x42D), M2C_FIELD(&D_F90B80, u8 *, 0x42E), M2C_FIELD(&D_F90B80, u8 *, 0x42F));
    func_00105EE8(3, M2C_FIELD(&D_F90B80, u8 *, 0x430), M2C_FIELD(&D_F90B80, u8 *, 0x431), M2C_FIELD(&D_F90B80, u8 *, 0x432), M2C_FIELD(&D_F90B80, u8 *, 0x433));
}
