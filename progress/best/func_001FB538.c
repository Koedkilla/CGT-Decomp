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
void *func_001FB538(void *arg0)
{
  s32 var_2;
  u32 var_6;
  void **var_5;
  void *temp_4;
  var_5 = *((void ***) (((s8 *) arg0) + 0xA18));
  var_6 = 0;
  loop_1:
  temp_4 = *var_5;

  var_6 += 1;
  if (temp_4 != NULL)
  {
    var_2 = var_6 < 0x28U;
    if (((*(*((s32 **) (((s8 *) temp_4) + 0x20)))) ^ 8) == 0)
    {
      return temp_4;
    }
    goto block_5;
  }
  block_5:
  var_5 += 4;

  var_2 = var_6 < 0x28U;
  if (var_2 == 0)
  {
    return NULL;
  }
  goto loop_1;
}

