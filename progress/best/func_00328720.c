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
M2C_UNK func_00326690(s32);
inline s8 *inline_fn(void *arg0, int arg1)
{
  return ((s8 *) (arg0 + arg1)) + 0x10;
}

void func_00328720(void *arg0, s32 arg1)
{
  s32 temp_5;
  s32 *new_var;
  temp_5 = *((s32 *) inline_fn(arg0, arg1 * 4));
  if (temp_5 >= 0)
  {
    if (1)
    {
      new_var = (s32 *) (((s8 *) arg0) + 0x158);
      func_00326690(temp_5);
      *new_var = arg1;
    }
  }
}

