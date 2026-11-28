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
void func_005499D0(s32 *arg0, s32 arg1, s32 arg2)
{
  s32 temp_2;
  s32 new_var;
  s32 new_var2;
  temp_2 = *arg0;
  if (arg1 != 0)
  {
    new_var = arg2;
    new_var2 = new_var;
    *arg0 = temp_2 | new_var2;
    return;
  }
  *arg0 = (~arg2) & temp_2;
}

