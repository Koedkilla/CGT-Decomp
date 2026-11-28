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
M2C_UNK func_00430240(M2C_UNK);
void func_0042BCA8(void **arg0)
{
  s32 *new_var;
  void *temp_2;
  if (arg0 != NULL)
  {
    ;
    new_var = (s32 *) (((s8 *) temp_2) + 0x108);
    if (((*arg0) != NULL) && ((*new_var) == 0))
    {
      func_00430240(1);
    }
  }
}

