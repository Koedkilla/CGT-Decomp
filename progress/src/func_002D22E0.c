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
M2C_UNK func_002D26F8(void *, s32, M2C_UNK);
void func_002D22E0(void *arg0)
{
  s32 var_16;
  s32 var_5;
  var_16 = 0;
  if ((*((s16 *) (((s8 *) arg0) + 0x1D4))) > 0)
  {
    var_5 = 0;
    do
    {
      var_5 = var_16;
      var_16 += 1;
      func_002D26F8(arg0, var_5, 0);
      var_5 = var_16;
    }
    while (var_16 < (*((s16 *) (((s8 *) arg0) + 0x1D4))));
  }
}

