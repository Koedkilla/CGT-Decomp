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
M2C_UNK func_00251060(s32);
s32 func_003C5D70(M2C_UNK, M2C_UNK);
void func_00543B70(void)
{
  double new_var4;
  int new_var;
  unsigned int new_var3;
  new_var = 0x98;
  new_var4 = 4;
  new_var4 = new_var;
  new_var3 = new_var4;
  func_00251060(func_003C5D70(new_var4, new_var3));
}

