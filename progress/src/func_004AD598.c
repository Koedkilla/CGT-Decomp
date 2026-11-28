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
s32 func_004AD598(void *arg0, s32 arg1)
{
  s32 *temp_3;
  s8 *new_var;
  if (new_var)
  {
    new_var = (s8 *) arg0;
    temp_3 = arg0 + ((*((s32 *) (new_var + 0xC8))) * 4);
  }
  else
  {
    new_var = (s8 *) arg0;
    temp_3 = arg0 + ((*((s32 *) (new_var + 0xC8))) * 4);
  }
  if ((*temp_3) == 0)
  {
    *temp_3 = arg1;
    *((s32 *) (new_var + 0xC8)) = (s32) ((*((s32 *) (new_var + 0xC8))) + 1);
    return 1;
  }
  return 0;
}

