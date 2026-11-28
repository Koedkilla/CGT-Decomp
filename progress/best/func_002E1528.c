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
M2C_UNK func_002E11A8(void *, s32);
void func_002E1528(void *arg0, s32 arg1)
{
  void *var_16;
  void *var_4;
  *((void **) (((s8 *) (*((void **) (((s8 *) arg0) + 0x108)))) + 0x15C)) = arg0;
  var_16 = *((void **) (((s8 *) arg0) + 0x10C));
  if (var_16 != NULL)
  {
    var_4 = var_16;
    do
    {
      func_002E11A8(var_4, arg1);
      var_16 = *((void **) (((s8 *) var_16) + 0x114));
      var_4 = var_16;
 do { } while (0);
    }
    while (var_16 != NULL);
  }
}
