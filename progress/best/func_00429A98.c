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
M2C_UNK func_00429FB8();
void *func_00429A98(void *arg0)
{
  s8 *new_var2;
  s8 *new_var;
  *((s32 *) (((s8 *) arg0) + 0)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x1E)) = 0 ^ 0;
  new_var2 = (s8 *) arg0;
  new_var = new_var2 + 0x3C;
  *((s32 *) (((s8 *) arg0) + 0x40)) = 0;
  *((s32 *) new_var) = 0;
  *((s32 *) (((s8 *) arg0) + 0x50)) = (*((s32 *) (0x4C + ((s8 *) new_var))) = -1);
  new_var = arg0;
  do
  {
    func_00429FB8();
    return new_var;
  }
  while (0);
}

