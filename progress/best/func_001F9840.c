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
M2C_UNK func_00228780(s32, s32, s32);
M2C_UNK func_00228F68(s32, s32, s32);
s32 func_00228FA8(s32, s32);
s32 func_0053F500(s32);
inline s32 *inline_fn(s32 arg0, s32 arg1, int arg2)
{
  return (s32 *) (((s8 *) (arg0 + (arg1 * arg2))) + 0x798);
}

s32 func_001F9840(s32 arg0, s32 arg1, s32 arg2)
{
  int new_var;
  s32 var_2;
  s32 var_3;
  if ((arg2 < func_0053F500(arg1)) && (arg2 != (-1)))
  {
    new_var = 4;
    var_3 = (*inline_fn(arg1, arg2, new_var)) == arg0;
  }
  else
  {
    var_3 = 0;
  }
  var_2 = 1;
  if (var_3 == 0)
  {
    var_2 = 0;
    if ((*inline_fn(arg1, arg2, 4)) == 0)
    {
      var_2 = 0;
      if (func_00228FA8(arg1, arg2) == 0)
      {
        func_00228780(arg1, arg2, arg0);
        func_00228F68(arg1, arg2, arg0);
        var_2 = 1;
      }
    }
  }
  return var_2;
}

