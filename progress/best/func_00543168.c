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
M2C_UNK func_00244560(s32);
s32 func_003C5D70(M2C_UNK, M2C_UNK);
void func_00543168(void)
{
  int new_var3;
  unsigned int new_var4;
  s32 new_var2;
  int new_var;
  new_var = 4;
  new_var3 = 0x88;
  new_var4 = new_var;
  new_var = new_var3;
  func_00244560(new_var2 = func_003C5D70((unsigned long long) new_var4, new_var));
}

