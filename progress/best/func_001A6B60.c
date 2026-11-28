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
M2C_UNK func_001E9EB8(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_003192A0(s32, s32);
void func_001A6B60(s32 arg0, s32 arg1)
{
  s32 var_2;
  s32 var_6;
  void **var_3;
  void *temp_2;
  void *temp_5;
  temp_2 = func_003192A0(D_0055F9C0, arg0);
  var_6 = 0;
  var_3 = *((void ***) (((s8 *) temp_2) + 0xA18));
  loop_1:
  temp_5 = *var_3;

  var_6 += 1;
  if (temp_5 != NULL)
  {
    var_2 = var_6 < 0x28;
    if ((*((s32 *) (((s8 *) temp_5) + 4))) == arg1)
    {
      func_001E9EB8(temp_2, temp_5, 0, 0, 0);
      return;
    }
    goto block_5;
  }
  var_2 = var_6 < 0x28;
  block_5:
  var_3 += 4;

  if ((var_6 < 0x28) == 0)
  {
    return;
  }
  goto loop_1;
}

