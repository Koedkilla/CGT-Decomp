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
M2C_UNK func_004BD898(void *);
M2C_UNK func_004BD8B8(s32);
M2C_UNK func_0054B940(M2C_UNK *, M2C_UNK);
void func_0054B990(void *arg0, s32 arg1)
{
  M2C_UNK *temp_17;
  M2C_UNK *var_4;
  s32 temp_4;
  s32 var_2;
  var_4 = *((M2C_UNK **) (((s8 *) arg0) + 8));
  if (var_4 != NULL)
  {
    do
    {
      temp_17 = *var_4;
      if (var_4 != NULL)
      {
        func_0054B940(var_4, 3);
      }
      var_4 = temp_17;
    }
    while (var_4 != NULL);
  }
  temp_4 = *((s32 *) (((s8 *) arg0) + 0x10));
  var_2 = arg1 & 1;
  if (temp_4 != 0)
  {
    func_004BD8B8(temp_4);
    var_2 = arg1;
    var_2 = var_2 & 1;
  }
  if (var_2 != 0)
  {
    func_004BD898(arg0);
  }
}

