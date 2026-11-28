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
void *func_001FBBE0(void *arg0, s32 arg1)
{
  s32 var_2;
  s32 var_6;
  void **var_4;
  void *temp_3;
  var_4 = *((void ***) (((s8 *) arg0) + 0xA18));
  var_6 = 0;
  loop_1:
  temp_3 = *var_4;

  var_6 += 1;
  if (temp_3 != NULL)
  {
    if ((*((s32 *) (((s8 *) temp_3) + 4))) == arg1)
    {
      return temp_3;
    }
    var_2 = var_6 < 0x28;
    goto block_5;
  }
  var_2 = var_6 < 0x28;
  block_5:
  var_4 += 4;

  if (var_2 == 0)
  {
    return NULL;
  }
  goto loop_1;
}

