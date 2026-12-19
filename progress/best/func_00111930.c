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

void func_00111930(void) {
    func_00105EE8(0, M2C_FIELD(&D_F90B80, u8 *, 0x434), M2C_FIELD(&D_F90B80, u8 *, 0x435), M2C_FIELD(&D_F90B80, u8 *, 0x436), M2C_FIELD(&D_F90B80, u8 *, 0x437));
    func_00105EE8(1, M2C_FIELD(&D_F90B80, u8 *, 0x438), M2C_FIELD(&D_F90B80, u8 *, 0x439), M2C_FIELD(&D_F90B80, u8 *, 0x43A), M2C_FIELD(&D_F90B80, u8 *, 0x43B));
    func_00105EE8(2, M2C_FIELD(&D_F90B80, u8 *, 0x43C), M2C_FIELD(&D_F90B80, u8 *, 0x43D), M2C_FIELD(&D_F90B80, u8 *, 0x43E), M2C_FIELD(&D_F90B80, u8 *, 0x43F));
    func_00105EE8(3, M2C_FIELD(&D_F90B80, u8 *, 0x440), M2C_FIELD(&D_F90B80, u8 *, 0x441), M2C_FIELD(&D_F90B80, u8 *, 0x442), M2C_FIELD(&D_F90B80, u8 *, 0x443));
}
