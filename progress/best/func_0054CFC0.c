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
void *func_0054CFC0(void *arg0)
{
  s32 var_5;
  void *temp_2;
  int new_var;
  void *var_3;
  temp_2 = arg0 + 4;
  var_5 = 3;
  *((s32 *) (((s8 *) temp_2) + 4)) = 0;
  var_3 = arg0 + 0x14;
  new_var = 0xC;
  *((s32 *) (((s8 *) temp_2) + new_var)) = 0;
  *((s32 *) (((s8 *) temp_2) + 8)) = 0;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  do
  {
    *((s32 *) (((s8 *) var_3) + 8)) = 0;
    var_5 -= 1;
    *((s32 *) (((s8 *) var_3) + 4)) = 0;
    *((s32 *) (((s8 *) var_3) + 0)) = 0;
    var_3 += new_var;
  }
  while (var_5 != (-1));
  return arg0;
}

