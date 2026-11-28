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
s32 func_001F8CF8(void *arg0, s32 arg1)
{
  int new_var;
  s32 temp_3;
  s32 var_4;
  temp_3 = *((s32 *) (((s8 *) arg0) + 0x10A0));
  var_4 = 0;
  if (temp_3 & 1)
  {
    new_var = temp_3 & arg1;
    var_4 = new_var != 0;
  }
  return var_4;
}

