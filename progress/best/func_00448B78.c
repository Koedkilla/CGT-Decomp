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
M2C_UNK func_00448A10(void *, s32);
M2C_UNK func_00448B18(void *);
s32 func_0044B0C8(s32);
M2C_UNK func_0044B7E0(s32);
s32 *gs_darray_0044b0d0(s32, s32);
void func_00448B78(void *arg0)
{
  s32 temp_2;
  int new_var;
  s32 temp_5;
  s32 var_16;
  var_16 = 0;
  temp_2 = func_0044B0C8(*((s32 *) (((s8 *) arg0) + 4)));
  new_var = 0;
  if (temp_2 > new_var)
  {
    loop_2:
    temp_5 = var_16;

    var_16 += 1;
    func_00448A10(arg0, *gs_darray_0044b0d0(*((s32 *) (((s8 *) arg0) + 4)), temp_5));
    if (var_16 < temp_2)
    {
      goto loop_2;
    }
  }
  func_0044B7E0(*((s32 *) (((s8 *) arg0) + 4)));
  func_00448B18(arg0);
}

