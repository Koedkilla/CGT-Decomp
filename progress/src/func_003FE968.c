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
void *func_0054D338(s32, s32);
s32 func_003FE968(void *arg0, s32 arg1)
{
  s32 *new_var;
  s32 temp_2;
  s32 temp_5;
  s8 *new_var2;
  s32 temp_5_2;
  s32 var_3;
  ;
  new_var2 = (s8 *) arg0;
  new_var = (s32 *) (((s8 *) arg0) + 0x14);
  if ((*new_var) != 0)
  {
    temp_5 = arg1 & 0x1FF;
    if (temp_5 >= (*((s32 *) (((s8 *) arg0) + 0))))
    {
      return 0;
    }
    return (*((s32 *) (((s8 *) arg0) + 8))) + (temp_5 * 0xB8);
  }
  do
  {
    temp_5_2 = arg1 & 0x1FF;
    var_3 = 0;
    if (temp_5_2 < (*((s32 *) (((s8 *) arg0) + 0))))
    {
      var_3 = *((s32 *) (((s8 *) func_0054D338(*((s32 *) (new_var2 + 4)), temp_5_2)) + 8));
    }
    return var_3;
  }
  while (0);
}

