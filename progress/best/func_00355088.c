#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
M2C_UNK func_00348368(s32);
void func_00355088(void *arg0)
{
  func_00348368(*((s32 *) (((s8 *) arg0) + 0x29C)));
  *((s32 *) (((s8 *) arg0) + 0x54)) = 0;
 do { *((s32 *) (((s8 *) arg0) + 0x4C)) = 1; *((s32 *) (((s8 *) arg0) + 0x2C)) = 0; *((s32 *) (((s8 *) arg0) + 0x34)) = 0; *((s32 *) (((s8 *) arg0) + 0x38)) = 0; } while (0);
  *((s32 *) (((s8 *) arg0) + 0x30)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x50)) = 0;
}
