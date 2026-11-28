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
M2C_UNK func_003AE518(s32);
extern M2C_UNK D_00652660;
void func_00398610(u32 arg0)
{
  s32 temp_4;
  int new_var2;
  M2C_UNK *new_var;
  void *var_2;
  new_var2 = 0x458;
  if (arg0 >= ((u32) (*((u32 *) (((s8 *) (&D_00652660)) + new_var2)))))
  {
    var_2 = NULL;
  }
  else
  {
    new_var = (&D_00652660) - (-(4 * arg0));
    var_2 = *((void **) (((s8 *) new_var) + 0x48));
  }
  if (var_2 != NULL)
  {
    do
    {
      temp_4 = *((s32 *) (((s8 *) var_2) + 0x41C));
      if (temp_4 != 0)
      {
        func_003AE518(temp_4);
      }
    }
    while (0);
  }
}

