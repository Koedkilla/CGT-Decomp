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
s32 func_001FB068(void *arg0)
{
  s32 var_2;
  s32 var_5;
  s32 **new_var;
  void **var_4;
  void *temp_2;
  var_4 = *((void ***) (((s8 *) arg0) + 0xA18));
  var_5 = 0;
  loop_1:
  temp_2 = *var_4;

  var_5 += 1;
  new_var = (s32 **) (((s8 *) temp_2) + 0x20);
  if (temp_2 != NULL)
  {
    var_2 = var_5 < 0x28;
    if (((*(*new_var)) ^ 0x11) == 0)
    {
      if (var_5)
      {
        return 1;
      }
      else
      {
        return 1;
      }
    }
    goto block_5;
  }
  ;
  block_5:
  var_4 += 4;

  if ((var_5 < 0x28) == 0)
  {
    return 0;
  }
  goto loop_1;
}

