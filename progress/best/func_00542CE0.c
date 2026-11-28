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
M2C_UNK func_002732D8(s32);
s32 func_003C5D70(M2C_UNK, M2C_UNK);
void func_00542CE0(void)
{
  s32 new_var2;
  s32 new_var;
  new_var2 = 4;
  new_var2 = 0x6C;
  new_var = func_003C5D70(new_var2, new_var2);
  ;
  func_002732D8(new_var);
}

