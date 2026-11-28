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
M2C_UNK func_0039E388(s32);
extern M2C_UNK D_00652660;
void func_00398780(u32 arg0)
{
  s32 var_4;
  M2C_UNK *new_var2;
  s32 new_var;
  new_var2 = &D_00652660;
  if (arg0 >= ((u32) (*((u32 *) (((s8 *) new_var2) + 0x458)))))
  {
    var_4 = 0;
  }
  else
  {
    new_var = *((s32 *) (((s8 *) ((&D_00652660) + (arg0 * 4))) + 0x48));
    var_4 = new_var;
  }
  if (var_4 != 0)
  {
    func_0039E388(var_4);
  }
}

