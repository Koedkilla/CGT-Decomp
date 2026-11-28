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
s32 func_00117558(s32, s32);
M2C_UNK func_0011C340(s32, s32, M2C_UNK, s32, s32);
void func_0011C3D8(s32);
s32 func_001174B0(s32 arg0, s32 *arg1, s32 arg2)
{
  s32 *var_16;
  s32 temp_2;
  var_16 = arg1;
  func_0011C3D8(arg2);
  if ((*var_16) != 0xFFFFFFFF)
  {
    do
    {
      temp_2 = func_00117558(arg0, *((s32 *) (((s8 *) var_16) + 0)));
      if (temp_2 != 0xFFFFFFFF)
      {
        func_0011C340(arg0, arg2, 0, temp_2, *((s32 *) (((s8 *) var_16) + 4)));
      }
      var_16 += 8;
    }
    while ((*var_16) != 0xFFFFFFFF);
  }
  return 1;
}

