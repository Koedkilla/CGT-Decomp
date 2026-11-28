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
s32 func_00296B10(M2C_UNK, s32, s32);
M2C_UNK func_00374E58(s32 *);
s32 func_00374F68();
s32 func_00374F00(s32 *arg0, s32 arg1, s32 arg2)
{
  s32 *new_var;
  s32 temp_2;
  if (func_00374F68() != 0)
  {
 do { return 1; } while (0);
  }
  func_00374E58(arg0);
  temp_2 = func_00296B10(2, arg1, arg2);
  new_var = arg0;
  *new_var = temp_2;
  return (~temp_2) != 0;
}
