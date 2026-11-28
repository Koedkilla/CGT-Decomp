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
u32 func_003537F8(void *arg0, s32 arg1)
{
  s32 *temp_6;
  s32 *var_3;
  int new_var2;
  u32 var_4;
  void *new_var;
  new_var = arg0 + 0x24;
  temp_6 = new_var;
  var_4 = 0;
  if ((*((s32 *) (((s8 *) arg0) + 0x24))) != 0)
  {
    var_3 = temp_6;
    loop_2:
    var_4 += 1;

    var_3 += 4;
    if (var_4 < 0x20U)
    {
      if ((*var_3) == 0)
      {
        goto block_4;
      }
      goto loop_2;
    }
  }
  else
  {
    block_4:
    if (var_4 < 0x20U)
    {
      *(temp_6 + (var_4 * (new_var2 = 4))) = arg1;
    }

  }
  return var_4;
}

