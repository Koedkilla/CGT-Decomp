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
void func_004BD510(void *arg0)
{
  s8 *new_var;
  *((s32 *) ((new_var = (s8 *) (arg0 + ((*((s32 *) (((s8 *) arg0) + 0x60))) * 4))) + 0x20)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x50)));
  *((s32 *) (((s8 *) arg0) + 0x60)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x60))) + 1);
  *((s32 *) (((s8 *) arg0) + 0x4C)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x48))) - (*((s32 *) (((s8 *) arg0) + 0x50))));
}

