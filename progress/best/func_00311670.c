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
M2C_UNK func_002ECEC0(void *, s32);
M2C_UNK func_002F2E28(void *, s32);
s32 func_00311670(void *arg0, void *arg1)
{
  s32 temp_19;
  s32 temp_2_2;
  s32 temp_3;
  s32 temp_5;
  s32 var_18;
  s32 var_3;
  s32 var_5;
  void *temp_2;
  void *temp_4;
  temp_4 = *((void **) (((s8 *) arg0) + 0));
  var_18 = (*((s32 *) (((s8 *) arg0) + 4))) != 0;
  if (temp_4 != NULL)
  {
    if ((!((*((s32 *) (((s8 *) arg0) + 0x10))) & 1)) && (((*((s32 *) (((s8 *) temp_4) + 0xC))) == 2) == 1))
    {
      var_3 = 1;
      var_18 = 0;
      var_3 = 0;
    }
    if (var_3 != 0)
    {
      temp_2 = *((void **) (((s8 *) arg1) + 0xB4));
      *((void **) (((s8 *) arg1) + 0xB4)) = temp_4;
      *((void **) (((s8 *) arg0) + 0)) = temp_2;
      temp_5 = *((s32 *) (((s8 *) arg0) + 0xC));
      var_18 = 1;
      temp_2_2 = *((s32 *) (((s8 *) arg1) + 0x18C));
      *((s32 *) (((s8 *) arg1) + 0x18C)) = temp_5;
      *((s32 *) (((s8 *) arg0) + 0xC)) = temp_2_2;
      *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) & 0xFFFFFFEF);
      func_002ECEC0(arg1, temp_5);
      temp_3 = *((s32 *) (((s8 *) arg0) + 0x10));
      *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) ((temp_3 & (~1)) | ((temp_3 ^ 1) & 1));
    }
  }
  temp_19 = *((s32 *) (((s8 *) arg1) + 0x170));
  if ((*((s32 *) (((s8 *) arg0) + 0x10))) & 1)
  {
    var_5 = *((s32 *) (((s8 *) arg0) + 8));
    if (var_5 == 0)
    {
      var_5 = *((s32 *) (((s8 *) arg0) + 4));
    }
    func_002F2E28(arg1, var_5);
  }
  else
  {
    func_002F2E28(arg1, *((s32 *) (((s8 *) arg0) + 4)));
  }
  *((s32 *) (((s8 *) arg0) + 4)) = temp_19;
  return var_18;
}

