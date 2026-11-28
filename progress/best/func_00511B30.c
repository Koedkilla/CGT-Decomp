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
void func_00511B30(void *arg0, s16 *arg1, s32 arg2)
{
  s16 *var_5;
  s16 temp_2;
  s32 var_6;
  void *var_4;
  var_4 = arg0;
  var_5 = arg1;
  var_6 = arg2;
  if (var_6 != 0)
  {
    do
    {
      temp_2 = *var_5;
      var_6 -= 1;
      var_5 += 2;
      *((s16 *) (((s8 *) var_4) + 0xA)) = temp_2;
      *((s16 *) (((s8 *) var_4) + 0)) = temp_2;
      var_5 = ((s8 *) var_4) + 2;
      *((s16 *) var_5) = temp_2;
      *((s16 *) (((s8 *) var_4) + 4)) = temp_2;
      *((s16 *) (((s8 *) var_4) + 6)) = temp_2;
      *((s16 *) (((s8 *) var_4) + 8)) = temp_2;
      var_4 += 0xC;
    }
    while (var_6 != 0);
  }
}

