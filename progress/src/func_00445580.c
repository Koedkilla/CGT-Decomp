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
M2C_UNK func_00445378();
M2C_UNK gs_pinger_004449b8();
M2C_UNK gs_pinger_00445490();
extern s32 D_00569224;
extern s32 D_007A7780;
void func_00445580(void)
{
  int new_var;
  new_var = D_00569224;
  new_var = new_var != 0;
  if (new_var)
  {
    new_var = D_007A7780;
    if (new_var == 0)
    {
      func_00445378();
      gs_pinger_00445490();
      gs_pinger_004449b8();
    }
  }
}

