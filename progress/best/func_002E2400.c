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
M2C_UNK func_002E10F0(void *, s32);
long long func_002E2400(void *arg0, s32 arg1)
{
  void *var_16;
  void *var_4;
  var_16 = *((void **) (((s8 *) arg0) + 4));
  if (var_16 != NULL)
  {
    var_4 = var_16;
    do
    {
      func_002E10F0(var_4, arg1);
 do { var_16 = *((void **) (((s8 *) var_16) + 0x160)); } while (0);
      var_4 = var_16;
    }
    while (var_16 != NULL);
  }
}
